#include<stdio.h>

int main()
{
int temp;
int C;
int D;temp;
printf(" enter C:");
scanf("%d",&C);
printf("enter D:");
scanf("%d",&D);
temp=C;
C=D;
D=temp;
printf(" C=%d",C);
printf(" D=%d",D);
		return 0;
}
