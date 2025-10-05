#include<stdio.h>
#include<math.h>
int main(){
	double p, r, n, t, a;
	
	printf("enter value of p:\n");
	scanf("%lf", &p);
	
	printf("enter value of r: \n");
	scanf("%lf", &r);
	
	printf("enter value of n:\n ");
	scanf("%lf", &n);
	
	printf("enter value of t: \n");
	scanf("%lf", &t);
	
	a = p * pow(1 + r/n, n*t);
	
	printf("the future value for your investment is: %lf", a);
	
	return 0;
}
