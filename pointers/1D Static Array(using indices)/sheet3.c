#include<stdio.h>
void modifyarray(int ar[],int n){
    long long sum=0;
    for(int i=0;i<n;i++){
        if(ar[i]<0){
            ar[i]=0;
        }
        else if(i%2==0){
            ar[i]=ar[i]*2;
        }else{
        ar[i]=ar[i]*3;
        }
        sum+=ar[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ", ar[i]);
    }
    printf("\n%lld", sum);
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
