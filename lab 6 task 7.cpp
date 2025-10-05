#include<stdio.h>
int main(){
	int money;
	int coin25=0, coin10=0, coin5=0, coin1=0;
	
	printf("enter amount of money: ");
	scanf("%d", &money);
	
	while (money > 0){
		if(money >= 25){
			coin25= money / 25;
			money = money % 25;
		} else if (money >= 10){
			coin10= money / 10;
			money = money % 10;
		} else if (money >= 5){
			coin5 = money / 5;
			money = money % 5;
		} else {
			coin1 = money / 1;
			money = money % 1;		
		} 
		
		
	}
    	printf(" coins needed:\n");
		printf("25rs coins: %d\n", coin25);
		printf("10rs coins: %d\n", coin10);
		printf("5rs coins: %d\n", coin5);
		printf("1rs coins: %d\n", coin1 );
		
		return 0;
}
