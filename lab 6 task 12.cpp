#include<stdio.h>
int main(){
	int num; 
	
	printf("enter num: ");
	scanf("%d", &num);
	
	if (num & 1){
		printf("num id odd");
	} else {
		printf("num is even");
	}
	return 0;
}
