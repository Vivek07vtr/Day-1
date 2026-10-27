/*
Q97: Print the initials of a name.

Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    char name[1000];
    if (fgets(name, sizeof(name), stdin) != NULL) {
        if (name[0] != ' ' && name[0] != '\n' && name[0] != '\r') {
            printf("%c.", toupper((unsigned char)name[0]));
        }

        for (int i = 0; name[i] != '\0' && name[i] != '\n' && name[i] != '\r'; i++) {
            if (name[i] == ' ' && name[i + 1] != ' ' && name[i + 1] != '\0' && name[i + 1] != '\n' && name[i + 1] != '\r') {
                printf("%c.", toupper((unsigned char)name[i + 1]));
            }
        }
        printf("\n");
    }
    return 0;
}
