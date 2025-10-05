
	 #include<stdio.h>
int main (){
	int num, count= 0;
	
	printf("enter number: ");
	scanf("%d", &num);
	
	int current = num;
	while (num > 0){
		if(num &1){
			count ++;
		
		} 	num = num >> 1;
	} 	printf("the numbers of 1s in binary form of %d is: %d", current, count);
	return 0;
}
