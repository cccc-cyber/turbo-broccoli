#include <stdio.h>
int main()
{int n, i, positive = 0, negative = 0, zero = 0;
    printf(
"Enter the size of the array: ");
    scanf("%d", &n
    );
    int a [n];
   printf("Enter element of the array: ");
    for (int i = 0; i < n; i++)
    {
        
        scanf("%d", &a[i]);
    }

    int *ptr=&a[0];
    for(i = 0; i < n; i++)
    {
    if(*ptr>0)
{positive++;
    }
    else if(*ptr<0)
    negative++;
    else
    zero++;

    ptr++;
}
printf("Positive numbers: %d\n", positive);
printf("Negative numbers: %d\n", negative);
printf("Zeroes: %d\n", zero);
}