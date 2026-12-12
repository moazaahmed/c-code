#include<stdio.h>
#include<stdlib.h>
void calculation(int *ar,int n){
    int i;
    int sum=0;
    int totalsum=0;
    int product=1;
    for(i=0;i<n;i++){
        if((*(ar+i))%2==0){
            sum+=(*(ar+i));
        }
        else
        product*=(*(ar+i));

        totalsum+=(*(ar+i));
    }
    float avg=(float)totalsum/n;
    printf("%d\n%d\n%.2f", sum, product, avg);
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