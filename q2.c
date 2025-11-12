#include <stdio.h>
float academicStanding(float sub1, float sub2, float sub3){
	float avg = (sub1 + sub2 + sub3)/3;
	if(avg >= 50 && sub1 >= 40 && sub2 >= 40 && sub3 >= 40){
		printf("PASS\n");
	}
	else{
		printf("FAIL\n");
	}
	if(avg < 50){
        printf("Reason: Average is below 50\n");
	}
    if(sub1 < 40) {
        printf("Reason: Subject 1 below 40\n");
	}
    if(sub2 < 40){
        printf("Reason: Subject 2 below 40\n");
    	}        
    if(sub3 < 40){
        printf("Reason: Subject 3 below 40 \n");
    }
    return avg;
}
int main(){
	float s1, s2, s3;
	printf("Enter marks for 3 subjects (0-100):\n");
	scanf("%f %f %f", &s1, &s2, &s3); //assume user enters in range (0-100)
	printf("Average Marks: %.2f\n", academicStanding(s1,s2,s3));
}