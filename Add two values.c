#include <stdio.h>

void main(){
	float div;
	int A,B,sum,sub,mul,mod;
	printf("Enter Value A:");
	scanf("%d",&A);
	printf("Enter Value B:");
	scanf("%d",&B);
	sum = A+B; printf("Your sum is:%d\n",sum);
	sub = A-B; printf("Your Difference is:%d\n",sub);
	mul = A*B; printf("Your Product is:%d\n",mul);
	div = A/B; printf("Your quotient is:%f\n",div);
	mod = A%B; printf("Your remainder is:%d\n",mod);
	
}
