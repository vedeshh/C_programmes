#include <stdio.h>

void main(){
	float div;
	//i used float here because we dont want the programme doing int division as that gives
	int A,B,sum,sub,mul,mod;
	
	printf("Enter Value A:");
	scanf("%d",&A);
	printf("Enter Value B:");
	scanf("%d",&B);
	
	sum = A+B; printf("Your sum is:%d\n",sum);
		// addition
	sub = A-B; printf("Your Difference is:%d\n",sub);
		// subtraction
	mul = A*B; printf("Your Product is:%d\n",mul);
		// product
	div = A/B; printf("Your quotient is:%f\n",div);
		// quotient
	mod = A%B; printf("Your remainder is:%d\n",mod);	
		// remainder
}
