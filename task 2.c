#include <stdio.h>

//HARIS JAWAID  BSE-1B 25K-3005

int main(){
	
     char productname [20];
     int price; 
	 int quantity;
	 int totalcost;
     
     printf("\nEnter product name:");
     scanf("%s" ,&productname);
     
     printf("\nEnter price:");
     scanf("%d",&price);
     
     printf("\nEnter quantity:");
	 scanf("%d",&quantity);
     
     totalcost = price * quantity;
     
     printf("\nTotal cost is: %d$", totalcost);
     
	return 0;
}
