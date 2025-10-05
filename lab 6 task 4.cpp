#include<stdio.h>
int main (){
	int num, orignalnum, remainder, result=0;
	
	printf("enter a 3 digit number: ");
	scanf("%d", &num);
	
	orignalnum=num;
	
	while (num != 0){
		remainder = num%10;
		result = result + remainder * remainder * remainder;
		num = num / 10;
	}
	if(result == orignalnum){
		printf("the number is a Armstrong number");
	} else{
		printf(" the number is not an Armnstrong number.");
	}
	return 0;
}
