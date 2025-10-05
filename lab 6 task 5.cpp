#include<stdio.h>
int main(){
	int par, i;
	long long int factorial = 1;
	
	printf("Enter total number of participants of workshop: ");
	scanf("%d", &par );
	
	for(i = 1; i <= par; i++){
	    factorial = factorial* i;
	} printf("the arrangements pf participants are: %d", factorial);
	
	retirn 0;
}
