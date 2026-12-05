#include<stdio.h>
void calculate(int ar[],int n){
    int square[100];
    int cube[100];
    for(int i=0;i<n;i++){
        square[i]=ar[i] * ar[i];
        cube[i]=ar[i]*ar[i]*ar[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ", square[i]);
    }
    printf("\n");
    for(int i=0;i<n;i++){
        printf("%d ", cube[i]);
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
    calculate(ar,n);
    return 0;
}