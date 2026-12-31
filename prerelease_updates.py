import sys

# TO DO: add handling for minor version (release type passed as an arg)

def update_version(old_version, current_version):
    readme_new_line_1 = f"Based off RHH's pokeemerald-expansion {current_version['version_full']} https://github.com/rh-hideout/pokeemerald-expansion/\n"
    yaml_new_line_1 = f"        - {current_version['version_full']} (Latest release)\n"
    yaml_new_line_2 = f"        - upcoming (Edge)\n        - {old_version['version_full']}\n"
    summary_new_line_1 = f"        - [Version {current_version['version_full']}](changelogs/{current_version['version_major']}.{current_version['version_minor']}.x/{current_version['version_full']}.md)\n        - [Version {old_version['version_full']}](changelogs/{old_version['version_major']}.{old_version['version_minor']}.x/{old_version['version_full']}.md)\n"
    eever_new_line_1 = f"// Last version: {current_version['version_full']}\n"
    eever_new_line_2 = "#define EXPANSION_TAGGED_RELEASE TRUE\n"

    # Update README.md
    with open("README.md", 'r', newline="") as readme:
        lines = readme.readlines()

    for line_no, line in enumerate(lines):
        if 'Based off RHH\'s pokeemerald-expansion' in line:
            lines[line_no] = lines[line_no].replace(line, readme_new_line_1)

    with open("README.md", 'w', newline="") as readme:
        readme.writelines(lines)
    

    # Update .yaml files
    with open(".github/ISSUE_TEMPLATE/01_battle_engine_bugs.yaml", 'r', newline="") as yaml1:
        lines = yaml1.readlines()

    for line_no, line in enumerate(lines):
        if '(Latest release)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_1)
        elif 'upcoming (Edge)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_2)

    with open(".github/ISSUE_TEMPLATE/01_battle_engine_bugs.yaml", 'w', newline="") as yaml1:
        yaml1.writelines(lines)


    with open(".github/ISSUE_TEMPLATE/02_battle_ai_issues.yaml", 'r', newline="") as yaml2:
        lines = yaml2.readlines()

    for line_no, line in enumerate(lines):
        if '(Latest release)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_1)
        elif 'upcoming (Edge)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_2)

    with open(".github/ISSUE_TEMPLATE/02_battle_ai_issues.yaml", 'w', newline="") as yaml2:
        yaml2.writelines(lines)


    with open(".github/ISSUE_TEMPLATE/04_other_errors.yaml", 'r', newline="") as yaml4:
        lines = yaml4.readlines()

    for line_no, line in enumerate(lines):
        if '(Latest release)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_1)
        elif 'upcoming (Edge)' in line:
            lines[line_no] = lines[line_no].replace(line, yaml_new_line_2)

    with open(".github/ISSUE_TEMPLATE/04_other_errors.yaml", 'w', newline="") as yaml4:
        yaml4.writelines(lines)


    # Update docs/SUMMARY.md
    with open("docs/SUMMARY.md", 'r', newline="") as summary:
        lines = summary.readlines()

    for line_no, line in enumerate(lines):
        if f'[Version {old_version['version_full']}]' in line:
            lines[line_no] = lines[line_no].replace(line, summary_new_line_1)

    with open("docs/SUMMARY.md", 'w', newline="") as summary:
        summary.writelines(lines)


    # Update expansion.h
    with open("include/constants/expansion.h", 'r', newline="") as eever:
        lines = eever.readlines()

    for line_no, line in enumerate(lines):
        if '// Last version: ' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_1)
        elif 'EXPANSION_TAGGED_RELEASE' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_2)

    with open("include/constants/expansion.h", 'w', newline="") as eever:
        eever.writelines(lines)


def get_old_version(expansion_file):
    values = {}
    with open (expansion_file, 'r', newline="") as content:
        for line in content:
            if '// Last version: ' in line:
                values['version_full'] = line.strip().split(": ",2)[1]

    values['version_major'] = values['version_full'].split(".")[0]
    values['version_minor'] = values['version_full'].split(".")[1]
    values['version_patch'] = values['version_full'].split(".")[2]

    return values


def get_current_version():
    values = {}

    values['version_full'] = sys.argv[1]
    values['version_major'] = values['version_full'].split(".")[0]
    values['version_minor'] = values['version_full'].split(".")[1]
    values['version_patch'] = values['version_full'].split(".")[2]

    return values


if __name__ == '__main__':
    old_version = get_old_version("include/constants/expansion.h")
    current_version = get_current_version()
    update_version(old_version, current_version)
