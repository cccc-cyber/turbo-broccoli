#include <stdio.h>
int main ()
{ int a[10][10],i,j,m,n;
printf("enter the no of rows and columns of matrix: ");
scanf("%d %d",&m,&n);
printf ("enter the elements of matrix:\n");
for(i=0;i<m;i++)
{
    for(j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
    } }
for (j=0;j<n;j++)
{ for (i=0;i<m;i++)
    printf("%d ",a[i][j]);
    printf("\n");
}
return 0 ;
}
