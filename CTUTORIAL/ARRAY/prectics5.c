#include <stdio.h>
int main() {
    int n, m;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    int a[n][m];

    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int l1, r1, l2, r2;
    printf("Enter top-left coordinate (l1 r1): ");
    scanf("%d %d", &l1, &r1);
    printf("Enter bottom-right coordinate (l2 r2): ");
    scanf("%d %d", &l2, &r2);

    int sum = 0;

    // Loop through the rectangle area
    for (int i = l1; i <= l2; i++) {
        for (int j = r1; j <= r2; j++) {
            sum += a[i][j];
        }
    }

    printf("\nSum of elements in the rectangle = %d\n", sum);
    return 0;
}
