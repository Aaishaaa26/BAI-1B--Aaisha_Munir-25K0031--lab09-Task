#include<stdio.h>
float carRentCalc(int days);
int main(){
	int days;
	printf("Enter Rental Days: ");
	scanf("%d", &days);
	printf("\nYour Total Bill Is: %.2f", carRentCalc(days));
}

float carRentCalc(int days){
	int km;
	float extraMileage = 0;
	for (int i = 1; i <= days; i++){
		printf("Enter kilometers driven on day %d: ", i);
		scanf("%d", & km);
		if(km > 100){
			extraMileage = (km - 100) * 0.25;
		}
	}
	float total = (days * 40) + extraMileage;
	if(days > 7){
		total = total * 0.9;
	}
	return total;
}