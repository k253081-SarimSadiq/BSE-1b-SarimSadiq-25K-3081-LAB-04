#include <stdio.h>
#include <stdbool.h>

int main(){
	int size;
	printf("Enter the pizza size: 1. Small, 2. Medium, 3. Large.\n");
	scanf("%d",&size);
	switch(size){
		case 1: printf("You ordered a small pizza.\n");
		break;
		case 2: printf("You ordered a Medium pizza.\n");
		break;
		case 3: printf("You ordered a Large pizza.\n");		
		break;
		default: printf("Invalid Input.\n");
		break;
}
	int num;
	printf("\nHow many pizza(s) do you want?\n");
	scanf("%d",&num);
	if (num>1){
		printf("\nCheck our multi-pizza deals.\n");		
	}
	printf("Multi-pizza deals:\n1 pizza=$8\n2 pizzas=$15\n3 pizza=$21\n\n");
	
	float price;
	switch(num){
		case 1: price=8;
		break;
		case 2: price=15;
		break;	
		case 3: price=21;
		break;	
		default: printf("Invalid input.\n"); price=0; break;
	}

	int crust;
	printf("Select the type of crust:\nFor regular crust press 1 (No extra charges).\nFor thin crust press 2 (Charges:1$).\nFor stuffed crust press 3 (Charges:2$).\n");
	scanf("%d",&crust);
	switch(crust){
		case 1: ;
		break;
		case 2: price=price+1;
		break;
		case 3: price=price+2;
		break;		
		default:printf("Invalid input.\n");
}

	char cheese;
	printf("Do you want extra cheese? (Y/N)\n");
	scanf(" %c",&cheese);
	if (cheese=='y'){
		price=price+1.50;
	}
    bool garlicbread;
    garlicbread=false;
	char studentid;
	printf("Do you have student ID? (Y/N)\n");
	scanf(" %c",&studentid);
	if (studentid=='y'){
		price=price-2;
	}

	int delivery;
	printf("Would you like a delivery or a pickup? (1. Pickup, 2. Delivery).\n");
	scanf("%d",&delivery);
	if(delivery==2){
		price=price+3;
	}
	else if(delivery!=1){
		printf("invalid input\n");
		}
	
	int time;
	printf("What is the current time? (0-23)\n");
	scanf("%d",&time);
	if (time>=11 && time<=14){
		price=price*0.9;		
	}
	
	if (num==3 && crust==3){
		garlicbread=true;
	}

	printf("\nYour final price is $%f\n",price);
	if	(garlicbread==true){
	    printf("You have Garlic Bread as a free item too.");
	}
	return 0;
}
