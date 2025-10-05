#include<stdio.h>
#include<math.h>

int main(){
	float h, angle, l;
	
	printf("This system calculates lenght of shadow:\n");
	
	printf("enter height: \n");
	scanf("%f", &h);
	
	printf("enter suns elevation angle: ");
	scanf("%f", &angle);
	
	angle = angle * 3.14 / 180;
	l = h / tan(angle);
	
	printf(" the length of shadow is: %.2f", l);
	
	return 0;
}
