#include <stdio.h>
float shippingCalc(float amount, float weight);

int main(){
	float orderAmount, packageWeight;
	printf("Enter Order Amount: ");
	scanf("%f", & orderAmount);
	printf("Enter Package Weight: ");
	scanf(" %f", &packageWeight);
	float totalCost = shippingCalc(orderAmount, packageWeight);
	printf("Your total cost is: %.2f", totalCost);
	}

float shippingCalc(float amount, float weight){
	float total;
	if(amount > 100){
		total = amount;
	}
	else if(weight < 2){
		total = amount + 10;
	}
	else if(weight >= 2 && weight <= 5){
		total = amount + 15;
	}
	else if(weight < 5){
		total = amount + 20;
	}
	return total;
}