#include <stdio.h>

int main() {
    int rows, cols;
    
    printf("Enter the array's row size: ");
    scanf("%d", &rows);
    printf("Enter the array's column size: ");
    scanf("%d", &cols);
    
    int a[rows][cols];
    
    printf("\nEnter array's elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    
    int row_num, row_sum = 0;
    printf("\nOutput:\n");
    printf("Enter row number: ");
    scanf("%d", &row_num);
    
    printf("Elements of row %d: ", row_num);
    for (int j = 0; j < cols; j++) {
        printf("%d", a[row_num][j]);
        row_sum += a[row_num][j];
        if (j < cols - 1) {
            printf(", "); 
        }
    }
    printf("\nThe sum of a row %d: %d\n\n", row_num, row_sum);
    
    int col_num, col_sum = 0;
    printf("Enter column number: ");
    scanf("%d", &col_num);
    
    printf("Elements of column %d: ", col_num);
    for (int i = 0; i < rows; i++) {
        printf("%d", a[i][col_num]);
        col_sum += a[i][col_num];
        if (i < rows - 1) {
            printf(", "); 
        }
    }
    printf("\nThe sum of column %d: %d\n", col_num, col_sum);
    
    return 0;
}