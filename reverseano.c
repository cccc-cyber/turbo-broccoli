#include<stdio.h>
int main ()
{int a,rev,sum=0,i=0;
printf("enter the number you want to reverse:");
scanf("%d",&a);
i=a;
while(a!=0)
rev=a%10,
sum=sum*10+rev,
a=a/10;

if (sum==i)
printf("the  number is pallindrome");
    else
    printf("the number is not pallindrome");
}