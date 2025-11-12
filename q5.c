#include <stdio.h>
float billCalc(float foodCost, int people);
int main(){
	float foodCost;
	int ppleNum;
	printf("Enter Food Cost: ");
	scanf("%f",&foodCost);
	printf("Enter Number Of People: ");
	scanf(" %d", &ppleNum);
	printf("Total Bill:\n%.2f",billCalc(foodCost, ppleNum));
}

float billCalc(float foodCost, int people){
	float tax, tip, serviceCharge = 0;
	tax = 0.08 * foodCost;
	if(foodCost > 50){
		tip = 0.15 * foodCost;
	}
	else{
		tip = 0.1 * foodCost;
	}
	if(people > 6){
		serviceCharge = 0.05 * foodCost;
	}
	float total = foodCost + tip + tax + serviceCharge;
	return total;
}