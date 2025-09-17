#include <stdio.h>

int main() {
	int price=8,crust;
	printf("Select the type of crust\nFor regular crust press 1 (No extra charges).\nFor thin crust press 2 (Charges:1$).\nFor stuffed crust press 3 (Charges:2$).\n");
	scanf("%d",&crust);
	switch(crust){
		case 1: ;
		break;
		case 2: price=price+1;
		break;
		case 3: price=price+2;
		break;		
		default:printf("Invalid input.");
}
	printf("Th total cost is: %d",price);
		
	return 0;
}
