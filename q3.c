#include <stdio.h>
int tempAnalysis(int temp);

int main(){
	int currentTemp, code;
	printf("Enter Current Temperature(°C): "); //assume user enter in celsius
	scanf("%d", & currentTemp);
	code = tempAnalysis(currentTemp);
	switch (code){
		case 1: printf("HEAT ALERT"); break;
		case 2: printf("COLD ALERT"); break;
		case 3: printf("COMFORT ZONE"); break;
		case 4: printf("NORMAL CONDITIONS"); break;		
	}
}

int tempAnalysis(int temp){
	int code;
	if(temp > 35){
		code = 1;
	}
	else if(temp < 10){
		code =2;
	}
	else if( temp >=  15 && temp <= 25){
		code = 3;
	}
	else{
		code = 4;
	}
	return code;
}