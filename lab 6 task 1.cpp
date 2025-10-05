#include<stdio.h>
int main(){
	int num, sum=0;
	do{
	
		printf("enter number: ");
		scanf("%d", &num);
	    if (num != 0){
	    sum = sum + num;
	    printf("current sum: %d\n", sum);
		} 
	    
	} while(num != 0);
	printf("final sum: %d\n", sum);
	return 0;
}
