#include<stdio.h>
#include<stdlib.h>
void calculation(int *ar,int n)
{
    int i,sum=0;
    for(i=0;i<n;i++)
    {
        if(*(ar+i)%2==0)
        {
            *(ar+i)=*(ar+i)**(ar+i);
        }
        sum=sum+*(ar+i);
    }
    for(i=0;i<n;i++)
    {
        printf("%d Address = %p\n",*(ar+i),(void*)(ar+i));;
    }
    printf("Sum = %d",sum);
}
int main()
{
    int *ar,n,i;
    scanf("%d",&n);
    ar=(int*)malloc(n*sizeof(int));
    if(ar==NULL)
    {
        return 0;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",ar+i);
    }
    calculation(ar,n);
    free(ar);
    return 0;
}