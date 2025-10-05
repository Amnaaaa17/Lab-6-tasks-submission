#include<stdio.h>
int main(){
	 int bal = 50000;
	 int withdraw;
	 
	 while (bal > 0){
	 	printf("enter amount to withdraw:");
	 	scanf("%d", &withdraw);
	 	
	 	if (withdraw > bal){
	 		printf("insufficient balance");
		 } else {
		 	bal = bal - withdraw;
		 	printf(" withdrawal succesful!\n remaining balance: %d\n", bal);
		 }
	 }
	 printf(" balance is 0 no more withdrawals possible");
	 return 0;
	 
}
