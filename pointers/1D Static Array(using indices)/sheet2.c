#include<stdio.h>
int calculatemaxminavg(int ar[],int n){
    int max=ar[0];
    int min=ar[0];
    int sum=0;
    for(int i=0;i<n;i++){
        if(ar[i]>max){
            max=ar[i];
        }
        else if(ar[i]<min){
            min=ar[i];
        }
        sum=ar[i];
    }
    float avg=(float)sum/n;
    printf("%d\n%d\n%d", max, min, sum);
}
int main(){
    int i,n;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    calculatemaxminavg(ar,n);
    return 0;
}