#include<stdio.h>
#include<stdlib.h>
void calculation(int *ar,int n){
    int i=0;
    int squared[n];
    int cubed[n];
    int count=0;
    for(i=0;i<n;i++){
        *(squared+i)=(*(ar+i))* *((ar+i));
         *(cubed+i)=(*(ar+i)) *  *((ar+i)) *  (*(ar+i));
         if(*(ar+i)%3==0)
         count++;
    }
    printf("squared array: ");
    for(i=0;i<n;i++){
        printf("%d ", *(squared+i));
    }
    printf("\ncubed array: ");
    for(i=0;i<n;i++){
        printf("%d ", *(cubed+i));
    }
    printf("\n%d ", count);
}

int main(){
    int *ar;
    int n;
    scanf("%d",&n);
    ar=(int*)malloc(n*sizeof(int));
    if(ar==NULL)
    return 0;
    for(int i=0;i<n;i++){
        scanf("%d",(ar+i));
    }
    calculation(ar,n);
    free(ar);
    return 0;
}
