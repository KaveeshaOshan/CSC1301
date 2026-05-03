#include <stdio.h>
#include <stdlib.h>

int main(void){

	int capacity = 2;

	char *name = malloc(2 * sizeof(char));

	char arr[] = "Kaveeshaaa";
	int i=0;

	while (1){
		
		if(arr[i]=='\0'){
			
			name[i]= '\0';
			break;
		
		}
			
		name[i] = arr[i];
		
		i = i+1;

		if((i%2==0) && (i>capacity)){

			capacity = capacity *2;
		
			name = realloc(	name, capacity*sizeof(char));
			
			printf("%d\n", capacity);
		}
		
	}		
	
	printf("%s\n", name);	

}
