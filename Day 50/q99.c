/*
Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025
*/

#include <stdio.h>
#include <string.h>

int main() {
    char date[20];
    if (scanf("%s", date) == 1) {
        char months[13][4] = {"", "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
        
        int d = (date[0] - '0') * 10 + (date[1] - '0');
        int m = (date[3] - '0') * 10 + (date[4] - '0');
        
        if (m >= 1 && m <= 12) {
            printf("%02d-%s-%s\n", d, months[m], &date[6]);
        }
    }
    return 0;
}
