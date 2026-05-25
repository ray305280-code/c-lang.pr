#include <stdio.h>

int main() {
    int size;

   
    printf("Enter the array's size: ");
    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int a[size]; 
    
    printf("\nEnter array's elements:\n");
    for (int i = 0; i < size; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    
    printf("\nOutput:\n");
    printf("Negative elements from an Array: ");
    
    int first = 1; 
    for (int i = 0; i < size; i++) {
        if (a[i] < 0) {
            if (!first) {
                printf(", ");
            }
            printf("%d", a[i]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}