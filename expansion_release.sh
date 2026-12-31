#!/usr/bin/env bash

# Check that the gh command is available
if ! command -v gh >/dev/null 2>&1; then
    echo "Install gh first"
    exit 1
fi

# Check whether need to log in
if ! gh auth status >/dev/null 2>&1; then 
    echo "You need to log in first"
    gh auth login -h github.com
fi

#if [ $# -e 4 && "$4" == "dry" ]; then
#    echo "Dry run started."
#   DRY_RUN=true
#Check for exactly 3 args
#el
if [ $# -ne 3 ]; then
    echo "Usage: sudo bash expansion_release.sh VERSION_MAJOR VERSION_MINOR VERSION_PATCH"
    exit 1
#   DRY_RUN=false
fi

# Release version being published
VERSION_MAJOR="$1"
VERSION_MINOR="$2"
VERSION_PATCH="$3"

# Check each version component is a positive integer
if [[ ! "$VERSION_MAJOR" =~ ^[0-9]{1}$ ]]; then
    echo "Major Version: ${VERSION_MAJOR}"
    echo "ERROR: Major Version must be a single digit integer. Exiting."
    exit 1
elif [[ ! (( "$VERSION_MINOR" =~ ^[0-9]{1}$ ) || ( $VERSION_MINOR =~ ^[0-9]{2}$ )) ]]; then
    echo "Minor Version: ${VERSION_MINOR}"
    echo "ERROR: Minor Version must be a one or two digit integer. Exiting." 
    exit 1
elif [[ ! "$VERSION_PATCH" =~ ^[0-9]{1}$ ]]; then
    echo "Patch Version: ${VERSION_PATCH}"
    echo "ERROR: Patch Version must be a single digit integer. Exiting."
    exit 1
fi

# X.Y.Z format
VERSION_FULL="${VERSION_MAJOR}.${VERSION_MINOR}.${VERSION_PATCH}"

# Check release version doesn't already exist
if gh release view "expansion/$VERSION_FULL" >/dev/null 2>&1; then
    echo "Release Version: ${VERSION_FULL}"
    echo "ERROR: Release Version already exists. Exiting."
    exit 1
fi

# Release types
readonly RELEASE_MAJOR=0
readonly RELEASE_MINOR=1
readonly RELEASE_PATCH=2

# Work out type of release being done
if ((VERSION_PATCH == 0 && VERSION_MINOR == 0)); then
    RELEASE_TYPE=$RELEASE_MAJOR
elif ((VERSION_PATCH == 0)); then
    RELEASE_TYPE=$RELEASE_MINOR
else
    RELEASE_TYPE=$RELEASE_PATCH
fi

# Various setup stuff
python -m venv venv 
source venv/bin/activate
pip install PyGithub
pip install --upgrade pip
cp /dev/null auth.txt
printf '%s' "$(gh auth token)" > auth.txt
gh repo set-default origin

# Target master if patch release, else target upcoming
if ((RELEASE_TYPE == RELEASE_PATCH)); then
    gh release create expansion/$VERSION_FULL --draft --generate-notes --target master --title "Expansion ${VERSION_FULL}" 
else
    gh release create expansion/$VERSION_FULL --draft --generate-notes --target upcoming --title "Expansion ${VERSION_FULL}" 
fi

echo "Release tag expansion/${VERSION_FULL} has been drafted on Github https://github.com/rh-hideout/pokeemerald-expansion/releases/."

# Pull the release notes and put into ./input.md
gh release view expansion/$VERSION_FULL > input.md

# Run the conversion script and write to ./output.md
#if ! 
python3 changelog_converter.py $VERSION_FULL
chmod +rw output.md
<<comment 
>/dev/null 2>&1; then
    echo "ERROR: Changelog conversion script failed. Review error message. Exiting."
    rm auth.txt
    rm input.md
    exit 1
fi'
comment

# Remove the input file and github auth code
rm auth.txt
rm input.md

echo "The Changelog conversion script has successfully produced output.md." 
echo "Please review output.md and only proceed once any adjustments to the release notes have been made."
echo "Please return Yes (1) when ready to update the release notes in Github, else return No (2) to terminate this routine."
select yn in "Yes" "No"; do
    case $yn in
        Yes ) break;;
        No ) exit 1;;
    esac
done

echo "Secondary confirmation..."
select yn in "Yes" "No"; do
    case $yn in
        Yes ) break;;
        No ) exit 1;;
    esac
done

# Make the docs/changelogs/maj.min.x folder if it doesn't exist
mkdir -p docs/changelogs/$VERSION_MAJOR.$VERSION_MINOR.x/

# copy output.md to the actual changelog location
if ! cp output.md docs/changelogs/$VERSION_MAJOR.$VERSION_MINOR.x/$VERSION_FULL.md >/dev/null 2>&1; then
    echo "ERROR: Unable to copy to docs/changelogs/${VERSION_MAJOR}.${VERSION_MINOR}.x/${VERSION_FULL}.md"
    echo "Exiting."
    exit 1
else
    echo "output.md successfully copied to docs/changelogs/${VERSION_MAJOR}.${VERSION_MINOR}.x/${VERSION_FULL}.md"
    echo "Updating release notes in Github."
fi

# Update release notes in Github
if ! gh release edit expansion/$VERSION_FULL -F output.md >/dev/null 2>&1; then
    echo "ERROR: Unable to update release notes in Github. The draft release has not been deleted."
    echo "Exiting."
    exit 1
fi

echo "Release notes updated."
echo "output.md will now be deleted."
rm output.md

echo "Release tag expansion/${VERSION_FULL} has been drafted on Github https://github.com/rh-hideout/pokeemerald-expansion/releases/."
echo "Please return Yes (1) when ready to run prerelease_updates.py, else return No (2) to terminate this routine."
select yn in "Yes" "No"; do
    case $yn in
        Yes ) break;;
        No ) exit 1;;
    esac
done

echo "Secondary confirmation..."
select yn in "Yes" "No"; do
    case $yn in
        Yes ) break;;
        No ) exit 1;;
    esac
done

python3 prerelease_updates.py $VERSION_FULL $RELEASE_TYPE

deactivate
