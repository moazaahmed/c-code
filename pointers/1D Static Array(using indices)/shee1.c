#include<stdio.h>
int sumeven(int ar[],int n){
    int esum=0;
    int oproduct=1;
    for(int i=0;i<n;i++){
        if(ar[i]%2==0){
            esum+=ar[i];
        }
        else
        oproduct*=ar[i];
    }
    printf("even sum:%d\nodd product:%d", esum, oproduct);
}
int main(){
    int i,n;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    sumeven(ar,n);
    return 0;
}