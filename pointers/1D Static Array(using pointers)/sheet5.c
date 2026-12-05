#include<stdio.h>
void calculation(int *ar,int n){
    int pos=0;
    int neg=0;
    int zero=0;
    int divby3=0;
    int i;
    for(i=0;i<n;i++){
        if(*(ar+i)<0)
        neg++;
        else if(*(ar+i)==0)
        zero++;
        else if(*(ar+i)>0)
        pos++;
        if(*(ar+i)%3==0)
        divby3++;
    }
    printf("%d\n%d\n%d\n%d", neg, zero, pos, divby3);
}
int main(){
    int n;
    scanf("%d",&n);
    int ar[n];
    for(int i=0;i<n;i++){
        scanf("%d", ar+i);
    }
    calculation(ar,n);
    }