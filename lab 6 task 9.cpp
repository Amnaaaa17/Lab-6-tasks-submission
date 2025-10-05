#include<stdio.h>
#include<math.h>
int main(){
	int p;
	double total, cost;
	
	printf("enter total number of people: ");
	scanf("%d", &p);
	
	total = p * 250.50;
	
	cost = ceil(total);
	printf("min total cost for your group is: %.0f", cost);
	
	return 0;
}
