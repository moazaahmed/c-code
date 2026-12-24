#include<stdio.h>
void modifyarray(int ar[],int n){
    int sum[100];
    int product[100];
     sum[0]=ar[0];
     product[0]=ar[0];
    for(int i=1;i<n;i++){
        sum[i]=sum[i-1]+ar[i];
        product[i]=product[i-1] * ar[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ", sum[i]);
    }
    for(int i=0;i<n;i++){
        printf("\n%d ", product[i]);
    }
}
    int main(){
    int i,n;
    int sum=0;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    modifyarray(ar,n);
    return 0;
}
