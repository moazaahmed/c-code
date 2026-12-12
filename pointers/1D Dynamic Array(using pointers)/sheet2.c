#include<stdio.h>
#include<stdlib.h>
void calculation(int *ar,int n){
    int max=*ar;
    int min=*ar;
    int sum=0;
    int i;
    for(i=0;i<n;i++){
        if(*(ar+i)>max)
        max=(*(ar+i));
         if(*(ar+i)<min)
    min=(*(ar+i));
    sum+=*(ar+i);
    printf("%d ", sum);
}
    printf("\nmax: %d\nmin: %d", max, min);
}
    int main(){
    int i,n;
    scanf("%d",&n);
    int *ar;
    ar=(int*)malloc(n*sizeof(int));
    if(ar==NULL)
    return 0;
    for(i=0;i<n;i++){
        scanf("%d",(ar+i));
    }
    calculation(ar, n);
    free(ar);
    return 0;
}