#include<stdio.h>
#include<stdlib.h>
void calculation(int ar[],int n){
    int product=1;
    int sum=0;
    int i;
    for(i=0;i<n;i++){
        if(ar[i]<0){
        ar[i]=0;
        }
        if(ar[i]%2==0){
            ar[i]=ar[i]*2;
        }
        else
        ar[i]=ar[i]*3;
        sum+=ar[i];
        product*=ar[i];
}
printf("%d\n%d", sum, product);
}
    int main(){
    int i,n;
    scanf("%d",&n);
    int *ar;
    ar=(int*)malloc(n*sizeof(int));
    if(ar==NULL)
    return 0;
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    calculation(ar, n);
    free(ar);
    return 0;
}
