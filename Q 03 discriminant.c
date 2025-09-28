#include<stdio.h>
int main () {
	
	float a, b, c, discriminant;
	printf("Enter the values of a, b, and c: ");
	scanf("%f %f %f", &a, &b, &c);
	
  discriminant = b*b - 4*a*c;
  	printf("\nDiscriminat: %.2f",discriminant);

  if(discriminant<0){
		printf("Imaginary Roots");
	}
	else if(discriminant==0){
		printf("One Real Root");
	}
	else{
		printf("Two Real Roots");
	}
	return 0;

	
}
