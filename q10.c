#include <stdio.h>
int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int *ptr = &grid[0][0];
    int *row2 = &grid[1][0];
    printf("Elemets at specific memory allocations can be accessed for example *(ptr + 7): %d\n", *(ptr + 7));
    printf("Signed indexing for example Negative row2[-2]: %d , postive row2[2]: %d\n", row2[-2], row2[2]);
    printf("Divisible by 3:\n\t\t");
    for (int i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }
    int *end = &grid[0][0] + 11;
    printf("\nLast element: %d\n", *end);

}
