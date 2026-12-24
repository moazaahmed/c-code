#include<stdio.h>
void calculate(int *ar,int n){
    int i;
    int sum[n];
    int product[n];
    sum[0]=*ar;
    product[0]=*ar;
    for(i=1;i<n;i++){
        *(sum+i)=*(sum+i-1)+ *(ar+i);
        *(product+i)=*(product+i-1) * *(ar+i);
    }
    printf("cumulative sum:");
    for(i=0;i<n;i++){
        printf("%d ",*(sum+i));
    }
    printf("\ncumulative product:");
    for(i=0;i<n;i++){
        printf("%d ",*(product+i));
    }
}
int main(){
    int i,n;
    printf("enter number of elements: ");
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++){
        scanf("%d",ar+i);
    }
    calculate(ar,n);
}