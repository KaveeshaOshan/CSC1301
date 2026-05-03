#include <stdio.h>
#include <stdlib.h>

int main(void){

	int *arr = malloc(3 * sizeof(int));
	
	for(int i=0; i<3; i++){
	
		printf("number: ");
		scanf("%i", (arr+i));
	
	
	}
	
	for (int j=0; j<3; j++){
		
		printf("%i\n", *(arr + j));

	}
	free(arr);
}
