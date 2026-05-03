#include <stdio.h>

int main(void){

	int arr[5] = {20,30,25,45,60};

	int n = 0;
	int sum = 0;

	while (n<5){
	
		sum = sum + arr[n];	
		n = n + 1;
	}

	int avar = sum/5;

	printf("Average: %d\n", avar);


}
