#include <stdio.h>

//HARIS JAWAID  BSE-1B 25K-3005

int main(){
     
     float pi = 22.0 / 7.0 ;
     float radius, Area, Circumference ;
     
     printf("Enter Circle Radius: ");
     scanf("%f",&radius);
     
     Area = pi * radius * radius;
	 printf("\nArea of Circle is: %f",Area);
	 
	 Circumference = 2 * pi * radius;
	 printf("\nCircumference of Circle is: %f",Circumference);
	  
	return 0;
}
