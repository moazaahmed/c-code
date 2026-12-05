#include<stdio.h>
void calculation(int *ar,int n){
    int i;
    int sum=0;
    for(i=0;i<n;i++){
        if(*(ar+i)<0)
        *(ar+i)=0;
        else if(*(ar+i)%2==0)
        *(ar+i)=*(ar+i) *2;
        else
        *(ar+i)=*(ar+i) *3;
        sum+= *(ar+i);
    }
    for(i=0;i<n;i++){
        printf("%d ",*(ar+i));
    }
    printf("\n%d", sum);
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