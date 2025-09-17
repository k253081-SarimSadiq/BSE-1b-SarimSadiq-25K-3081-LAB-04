#include <stdio.h>

int main() {
	int price=8;
	char id;
	printf("Do you have student ID? (Y/N)\n");
	scanf("%c",&id);
	if (id=='y'){
		price=price-2;
	}
	printf("Your final price is $%d",price);
	
	return 0;
}
