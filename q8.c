#include <stdio.h>
int main(){
	int array[] = {10, 20, 30, 40, 50, 60, 70};
	int *ptr = array;
	printf("== Pointer Array Operation ==\n");
	printf("1. *ptr: %d\n",*ptr);
	printf("2. *(ptr+3): %d\n",*(ptr + 3));
	printf("3. ptr[2]: %d\n",ptr[2]);
	ptr = ptr + 4;
	printf("4. After ptr + 4: %d\n", *ptr); 	
	printf("5. ptr[1]: %d\n",ptr[1]);   
	int *ptr2 = ptr + 1;	
	printf("6. *ptr2: %d\n",*ptr2); 
	printf("7. After ptr2[-2]: %d\n", ptr2[-2]); 	
}        