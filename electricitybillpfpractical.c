#include<stdio.h>
int main ()
{
    int totalunits,finalamount,p100,p200,p300,consno,t1,t2,t3;
    char name[50];
    printf("enter the consumer number:");
    scanf("%d",&consno);
    printf("enter the total units consumed:");
    scanf("%d",&totalunits);
    if(totalunits<=100)
    {t1=totalunits;
    }
    else{t1=100;}
    if(totalunits>100 && totalunits<=200)
    {t2=totalunits-100;
    }
    else if(totalunits>200)
    {
        t2=100;
    }
    else{t2=0;}
    if(totalunits>200)
    {t3=totalunits-200;
    }
    else{t3=0;}
    p100=t1*2;
    p200=t2*3;
    p300=t3*5;
    finalamount=p100+p200+p300+50;

    printf("enter the name of the consumer:");
   scanf(" %49[^\n]", name);
    printf("\t *****ELECTRICITY BILL*****\n");

    printf("consumer  details \n consumer number: %d\n",consno);
    printf("name: % s\n",name);
    printf("---------------------------------------\n");
    printf("total units consumed: %d\n",totalunits);
    printf("fixed fee levied :rs50\n");
    printf("final amount: %d\n",finalamount);
return 0;
}