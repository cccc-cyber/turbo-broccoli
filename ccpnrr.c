#include<stdio.h>
int fact(int n)
{
    if(n==0)
        return 1;
    else
        return n*fact(n-1);
}
int main()
{ int n,r,ncr,p;
printf("enter the value of n and r");
scanf("%d %d", &n, &r);
p=fact(n)/fact(n-r);

ncr=fact(n)/(fact(r)*fact(n-r));
printf("the value of %dC%d is %d", n, r, ncr);
printf("\nthe value of %dP%d is %d", n, r, p);
return 0;
}