#include <stdio.h>
float transactionCheck(float limit, float amount);
int main(){
	float remainingLimit, transAmount;
	do{
	printf("Enter Your Current Transaction Limit (should be under $5000): ");
	scanf("%f", & remainingLimit);
	fflush(stdin);
	}while(remainingLimit > 5000); //checks if the entered limit is below limit already set by bank
	printf("Enter Your Transaction Amount: ");
	scanf("%f", & transAmount);
	float amountRemain = transactionCheck(remainingLimit, transAmount);
	printf("Remaining Amount: %.2f", amountRemain);
}

float transactionCheck(float limit, float amount){
	if(limit >= amount){
		printf("transaction APPROVED\n");
		return limit - amount;
	}
	else if (limit < amount){
		printf("transaction DECLINED\n");
		return amount;
	}
}