/*
Q86: Check if a string is a palindrome.

Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome
*/

#include <stdio.h>

int main() {
    char str[1000];
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int len = 0;
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }
        int isPal = 1;
        int start = 0, end = len - 1;
        while (start < end) {
            if (str[start] != str[end]) {
                isPal = 0;
                break;
            }
            start++;
            end--;
        }
        if (isPal) {
            printf("Palindrome\n");
        } else {
            printf("Not palindrome\n");
        }
    }
    return 0;
}
