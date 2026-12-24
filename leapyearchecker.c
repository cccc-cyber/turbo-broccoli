#include<stdio.h>
int main ()
{int year, leap=0;
printf("enter the year");
scanf("%d",&year);
    if(year%4==0&&year%100!=0||year%400==0)//important to have 100 wala case otherwise gives a bug of 2000 not being leap
    {leap=1;
    }
    else{leap=0;
    }
    printf("enter the month you want to check no");
    int month;
    scanf("%d",&month);
    switch(month)
    {
        case 1: printf("january has 31 days");
                break;
        case 2: if(leap==1)
                    printf("february has 29 days");
                else
                    printf("february has 28 days");
                break;
        case 3: printf("march has 31 days");
                break;
        case 4: printf("april has 30 days");
                break;
        case 5: printf("may has 31 days");
                break;
        case 6: printf("june has 30 days");
                break;
        case 7: printf("july has 31 days");
                break;
        case 8: printf("august has 31 days");
                break;
        case 9: printf("september has 30 days");
                break;
        case 10: printf("october has 31 days");
                 break;
        case 11: printf("november has 30 days");
                 break;
        case 12: printf("december has 31 days");
                 break;
        default: printf("invalid month");
    }
    return 0;
}