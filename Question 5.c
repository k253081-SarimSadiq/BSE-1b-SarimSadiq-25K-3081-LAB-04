#include <stdio.h>

int main() {
	float price=8;
	char cheese;
	printf("Do you want extra cheese? (Y/N)\n");
	scanf("%c",&cheese);
	if (cheese=='y'){
		price=price+1.50;
	}
	printf("The price is %f",price);
	
	return 0;
}
