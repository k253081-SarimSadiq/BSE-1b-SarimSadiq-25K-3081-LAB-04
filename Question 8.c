#include <stdio.h>

int main() {
	int num,crust;
	printf("Enter number of pizzas you want.\n");
	scanf("%d",&num);
	printf("Enter 1 for regular crust, 2 for thin crust and 3 for thick crust.\n");
	scanf("%d",&crust);
	if (num==3 && crust==3){
		printf("You get free garlic bread!");
	}
	return 0;
}
