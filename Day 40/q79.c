/*
Q79: Perform diagonal traversal of a matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9
*/

#include <stdio.h>

int main() {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) return 0;

    int a[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int first = 1;
    for (int d = 0; d < r + c - 1; d++) {
        if (d % 2 == 0) {
            int row = (d < r - 1) ? d : r - 1;
            while (row >= 0 && (d - row) < c) {
                if (!first) printf(" ");
                printf("%d", a[row][d - row]);
                first = 0;
                row--;
            }
        } else {
            int col = (d < c - 1) ? d : c - 1;
            int row = d - col;
            while (row < r && col >= 0) {
                if (!first) printf(" ");
                printf("%d", a[row][col]);
                first = 0;
                row++;
                col--;
            }
        }
    }
    printf("\n");

    return 0;
}
