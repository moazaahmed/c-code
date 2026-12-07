#include<stdio.h>
void calculation(int *ar, int n){
    int i;
    int sum=0;
    for(i=0;i<n;i++){
        if(*(ar+i) %2==0){
            *(ar+i)=*(ar+i) * *(ar+i);
        }
         sum +=*(ar+i);
    }
    printf("modified array: ");
    for(i=0;i<n;i++){
        printf("%d ", *(ar+i));
    }
    printf("\n");
    printf("%d", sum);
    printf("\n");
    printf("array of element address: ");
    for(i=0;i<n;i++){
        printf("\n%d ", ar+i);
    }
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