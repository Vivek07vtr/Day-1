/*
Q92: Find the first repeating lowercase alphabet in a string.

Sample Test Cases:
Input 1:
stress
Output 1:
s
*/

#include <stdio.h>

int main() {
    char str[1000];
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int count[26] = {0};
        for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
            char ch = str[i];
            if (ch >= 'a' && ch <= 'z') {
                if (count[ch - 'a'] > 0) {
                    printf("%c\n", ch);
                    return 0;
                }
                count[ch - 'a']++;
            }
        }
    }
    return 0;
}
