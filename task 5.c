#include <stdio.h>

//HARIS JAWAID  BSE-1B 25K-3005

int main(){
	
	float Height, feet, inches;
	
	printf("Enter your Height in (cm): ");
	scanf("%f",&Height);
	
	feet = Height / 30.48;
	inches = Height / 2.54;
	
	printf("\nHeight in Feet: %f",feet);
	
	printf("\nHeight in Inches: %f",inches);
	
	return 0;
}
