#include <stdio.h>

int main() {
	int numpizza;
	printf("How many Pizza's do you want 1,2 or 3?\n");
	scanf("%d",&numpizza);
	switch(numpizza){
		case 1: printf("Your total payable bill is 8$.");
		break;
		case 2: printf("Your total payable bill is 15$.");
		break;	
		case 3: printf("Your total payable bill is 21$.");
		break;	
		default: printf("Invalid input.");
	}
	return 0;
}
