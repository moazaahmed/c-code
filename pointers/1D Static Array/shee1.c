#include<stdio.h>
int sumeven(int ar[],int n){
    int esum=0;
    for(int i=0;i<n;i++){
        if(ar[i]%2==0){
            esum+=ar[i];
        }
    }
    return esum;
}
int productodd(int ar[],int n){
    int oproduct=1;
    for(int i=0;i<n;i++){
        if(ar[i]%2!=0){
            oproduct*=ar[i];
        }
    }
    return oproduct;
}
int main(){
    int i,n;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    int esum=sumeven(ar,n);
    int oproduct=productodd(ar,n);
    printf("%d\n%d", esum, oproduct);
    return 0;
}