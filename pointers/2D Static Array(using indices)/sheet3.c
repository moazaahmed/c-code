#include<stdio.h>

void calculation(int m,int n,int ar[m][n])
{
    int i,j,max;

    for(i=0;i<m;i++)
    {
        max=ar[i][0];

        for(j=0;j<n;j++)
        {
            if(ar[i][j]>max)
            {
                max=ar[i][j];
            }
        }
        printf("Maximum of row %d = %d\n",i+1,max);
    }
}

int main()
{
    int m,n,i,j;
    printf("enter rows and columns:");
    scanf("%d%d",&m,&n);
    int ar[m][n];
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            scanf("%d",&ar[i][j]);
        }
    }

    calculation(m,n,ar);

    return 0;
}