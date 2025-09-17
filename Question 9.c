#include <stdio.h>

int main() {
	int delivery,price=8;
	printf("Would you like a delivery or a pickup? (1. Pickup, 2. Delivery).\n");
	scanf("%d",&delivery);
	if(delivery==2){
		price=price+3;
	}
	else;
		if(delivery!=1 && delivery!=2){
		printf("invalid input\n");
		}
	printf("Your final price is $%d",price);
		
	return 0;
}
