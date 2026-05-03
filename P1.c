#include <stdio.h>

int main(void){
	
		
	int n;
	printf("Age: ");
	scanf("%d",&n);
	
	float g;
	printf("GPA: ");
	scanf("%f",&g);

	char m;
	printf("Initials: ");
	scanf(" %c",&m);
	
	printf("%c is %d years old and has a %f GPA.\n", m,n,g);

	return 0;
		
	
}
