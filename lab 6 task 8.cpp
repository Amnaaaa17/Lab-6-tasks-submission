#include<stdio.h>
#include<math.h>
int main(){
	int i, s;
	float m;
	
	printf("This program calculates magnitude of earthquaqe");
	
	printf("\n enter intensity of eartquaqe: ");
	scanf("%d", &i);
	
	printf("\n enter standard reference value:\n ");
	scanf("%d", &s);
	
	m = log10 ((double)i/s);
	
	printf("the magnitude of earthquaqe is: %.2f", m);
	
	return 0;
}
