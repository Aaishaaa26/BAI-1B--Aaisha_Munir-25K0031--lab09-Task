#include <stdio.h>

int main() {
    int var1 = 1, var2 = 2, var3 = 3;
    int *p1 = &var1, *p2 = &var2, *p3 = &var3;
    int *temp = p1;
    
    p1 = p2;
    p2 = p3;
    p3 = temp;
    
    *p1 = *p1 + 7;   
    *p2 = *p2 - 7;   
    *p3 = *p3 * 7;    

    p1 = &var3;
    p2 = &var1;
    p3 = &var2;

    *p1 = *p1 +5;   
    *p2 -= 5;   
    *p3 *= 5;    

    printf("Variable 1 = %d\n", var1);
    printf("Variable 2 = %d\n", var2);
    printf("Variable 3 = %d\n", var3);
}
