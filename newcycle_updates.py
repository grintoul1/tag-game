import sys

def update_version(old_version, current_version):
    eever_new_line_1 = f"#define EXPANSION_VERSION_MAJOR {new_version['version_major']}\n"
    eever_new_line_2 = f"#define EXPANSION_VERSION_MINOR {new_version['version_minor']}\n"
    eever_new_line_3 = f"#define EXPANSION_VERSION_PATCH {new_version['version_patch']}\n"
    eever_new_line_4 = "#define EXPANSION_TAGGED_RELEASE FALSE\n"

    # Update expansion.h
    with open("include/constants/expansion.h", 'r') as eever:
        lines = eever.readlines()

    for line_no, line in enumerate(lines):
        if 'EXPANSION_VERSION_MAJOR' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_1)
        elif 'EXPANSION_VERSION_MINOR' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_2)
        elif 'EXPANSION_VERSION_PATCH' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_3)
        elif 'EXPANSION_TAGGED_RELEASE' in line:
            lines[line_no] = lines[line_no].replace(line, eever_new_line_4)

    with open("include/constants/expansion.h", 'w') as eever:
        eever.writelines(lines)


def get_new_version():
    values = {}

    values['version_full'] = sys.argv[1]
    values['version_major'] = values['version_full'].split(".")[0]
    values['version_minor'] = values['version_full'].split(".")[1]
    values['version_patch'] = values['version_full'].split(".")[2]

    return values


if __name__ == '__main__':
    new_version = get_old_version("include/constants/expansion.h")
    update_version(new_version)
