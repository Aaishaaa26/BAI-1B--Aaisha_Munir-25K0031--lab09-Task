#include <stdio.h>
float taxCalc(float grossIncome, float *netIncome);
int main() {
    float grossIncome, netIncome;
    printf("Enter Gross Income: ");
    scanf("%f", &grossIncome);
    printf("Gross Income: %.2f\n", grossIncome);
    printf("Tax Amount: %.2f\n", taxCalc(grossIncome, &netIncome));
    printf("Net Income: %.2f\n", netIncome);
}
float taxCalc(float grossIncome, float *netIncome) {
    float tax = 0.0;
    if (grossIncome <= 20000) {
        tax = 0.0;
    } 
    else if (grossIncome <= 50000) {
        tax = (grossIncome - 20000) * 0.10;   /*for my understanding: grossIncome se 20k minus kr ke jo amount bachay ga, uss per tax*/
    } 
    else {
        tax = (30000 * 0.10) + ((grossIncome - 50000) * 0.20);
    /*for my understanding: 50k se above mei 20-50 wala tax zaroor hoga since wo usko cross kr rha. 
	50-20 = 30k cross karay ga min bhi aur max bhi*/
    }

    *netIncome = grossIncome - tax;
    return tax;
}
