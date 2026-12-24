#include<stdio.h>

void calculation(int m,int n,int ar[m][n])
{
    int i,j,sum=0,product=1,trace=0;
    for(i=0;i<m;i++)
        {
        for(j=0;j<n;j++)
        {
            if(ar[i][j]%2==0)
            {
                sum=sum+ar[i][j];
            }
            else
            {
                product=product*ar[i][j];
            }

            if(i==j)
            {
                trace=trace+ar[i][j];
            }
        }
    }
    printf("Even sum = %d\n",sum);
    printf("Odd product = %d\n",product);
    printf("Trace = %d\n",trace);
}

int main()
{
    int m,n;
    printf("enter rows and columns: ");
    scanf("%d%d",&m,&n);
    int ar[m][n];
    int i,j;
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&ar[i][j]);
        }
    }
    calculation(m,n,ar);
    return 0;
}
