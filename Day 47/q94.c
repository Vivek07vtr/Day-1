/*
Q94: Find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    if (fgets(str, sizeof(str), stdin) != NULL) {
        char longest[1000] = "";
        char current[1000] = "";
        int cur_len = 0;

        for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
            if (str[i] != ' ') {
                current[cur_len++] = str[i];
            } else {
                if (cur_len > 0) {
                    current[cur_len] = '\0';
                    if (cur_len > strlen(longest)) {
                        strcpy(longest, current);
                    }
                    cur_len = 0;
                }
            }
        }

        if (cur_len > 0) {
            current[cur_len] = '\0';
            if (cur_len > strlen(longest)) {
                strcpy(longest, current);
            }
        }

        printf("%s\n", longest);
    }
    return 0;
}
