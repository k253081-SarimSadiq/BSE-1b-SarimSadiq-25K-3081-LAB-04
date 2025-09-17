#include <stdio.h>


int main() {
	int num;
	printf("How many do you want?\n");
	scanf("%d",&num);
	if (num>1){
		printf("Check our multi-pizza deals.");		
	}
	else{
		printf("Your total is 8$.");
	}
	return 0;
}
