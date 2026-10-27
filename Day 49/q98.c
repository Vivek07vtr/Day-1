/*
Q98: Print initials of a name with the surname displayed in full.

Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char name[1000];
    if (fgets(name, sizeof(name), stdin) != NULL) {
        int len = 0;
        while (name[len] != '\0' && name[len] != '\n' && name[len] != '\r') {
            len++;
        }
        name[len] = '\0';

        int last_space = -1;
        for (int i = 0; i < len; i++) {
            if (name[i] == ' ' && name[i + 1] != ' ' && name[i + 1] != '\0') {
                last_space = i;
            }
        }

        if (last_space == -1) {
            printf("%s\n", name);
            return 0;
        }

        if (name[0] != ' ') {
            printf("%c.", toupper((unsigned char)name[0]));
        }

        for (int i = 0; i < last_space; i++) {
            if (name[i] == ' ' && name[i + 1] != ' ') {
                printf("%c.", toupper((unsigned char)name[i + 1]));
            }
        }

        printf(" %s\n", &name[last_space + 1]);
    }
    return 0;
}
