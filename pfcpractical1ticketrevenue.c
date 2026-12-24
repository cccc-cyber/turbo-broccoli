#include <stdio.h>
int main (){
int regular,recliner,premium,discountedprice=0,finalamount,sum,pr,pp,prr;
printf("enter the total no of tickets of regular category:");
scanf("%d",&regular);
printf("enter the total no of tickets of recliner category:");
scanf("%d",&recliner);
printf("enter the total no of tickets of premium category:");
scanf("%d",&premium);   
sum=regular+recliner+premium;
pr=regular*200;
pp=premium*300;
prr=recliner*450;
if(sum>=10){
    discountedprice=(pr+pp+prr)*0.1;}
    finalamount=(pr+pp+prr)-discountedprice;


printf("\t   invoice    \n");

printf("the revenue from regular tickets is:%d\n",pr);
printf("the revenue from recliner tickets is:%d\n",prr); 
printf("the revenue from premium tickets is:%d\n",pp);
printf("the total revenue from all tickets is:%d\n",pr+pp+prr);
printf("the total no of tickets sold is:%d\n",sum);
printf("the discounted price is:%d\n",discountedprice);
printf("the final amount after discount is:%d\n",finalamount);
return 0;
}