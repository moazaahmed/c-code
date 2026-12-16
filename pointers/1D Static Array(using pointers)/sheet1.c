#include<stdio.h>
void calculatesumproduct(int *ar,int n){
    int i;
    int sum=0;
    int product=1;
    for(i=0;i<n;i++){
        if(*(ar+i)%2==0){
            sum+=(*(ar+i));
        }
        else
        product*=(*(ar+i));
    }
    printf("%d\n%d", sum, product);
}
int main(){
    int n;
    scanf("%d",&n);
    int ar[n];
    for(int i=0;i<n;i++){
        scanf("%d", ar+i);
    }
    calculatesumproduct(ar,n);
    }
    
