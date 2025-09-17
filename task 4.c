#include <stdio.h>

//HARIS JAWAID  BSE-1B 25K-3005

int main(){
	
	int UB, UE, savings;
	
	printf("Enter your Daily Budget: ");
	scanf("%d",&UB);
	
	printf("\nEnter your Daily Enpenditure: ");
	scanf("%d",&UE);
	
	savings = UB - UE;
	
	if (savings >= 0){
		
		printf("\nYour Saving for the day is: %d$",savings);
	
	} else {
		
		savings= UE-UB;
		
		printf("\nYour Overspending for the day is: %d$",savings);
	}
	  
	return 0;
}
