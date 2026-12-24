#include <stdio.h>
int main()
{int x,tax,amt;
    printf("enter the income of the person:");
    scanf("%d",&x);
    if(x<=250000)
    {
        tax=0;
    }
    else if(x>250000 && x<=500000)
    { tax=(x-250000)*5/100;
    }
    else if(x>500000 && x<=1000000)
    { tax=(x-500000)*20/100+12500;
    }
    else if(x>1000000)
    { tax=(x-1000000)*30/100+112500;
    }

    printf("the tax amount is:%d\n",tax);
    return 0;
}
