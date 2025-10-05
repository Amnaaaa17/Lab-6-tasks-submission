#include<stdio.h>
int main(){
	int num;
	
	printf("enter number: ");
	scanf("%d", &num);
	
	printf(" %d * 2 = %d", num , num << 1);
	printf(" %d * 4 = %d", num , num << 2 );
	printf(" %d * 8 = %d", num , num << 3);
	
	return 0;
	
}
