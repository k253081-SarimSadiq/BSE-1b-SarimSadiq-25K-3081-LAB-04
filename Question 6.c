#include <stdio.h>

int main() {
	int time;
	float price=8;
	printf("What is the current time? (0-23)\n");
	scanf("%d",&time);
	if (time>=11 && time<=14){
		price=price*0.9;		
	}
	printf("Your total price is %f",price);	
	
	return 0;
}
