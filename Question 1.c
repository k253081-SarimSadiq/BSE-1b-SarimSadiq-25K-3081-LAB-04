#include <stdio.h>
int main(){
	int size;
	printf("Enter the pizza size: 1. Small, 2. Medium, 3. Large.\n");
	scanf("%d",&size);
	switch(size){
		case 1: printf("You ordered a small pizza.");
		break;
		case 2: printf("You ordered a Medium pizza.");
		break;
		case 3: printf("You ordered a Large pizza.");		
		break;
		default: printf("Invalid Input");
		break;
	}
	
	return 0;
}

