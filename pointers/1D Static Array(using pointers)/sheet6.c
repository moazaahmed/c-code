#include<stdio.h>
void calculation(int *ar,int n){
    int i;
    int square[n];
    int cube[n];
    for(i=0;i<n;i++){
        *(square+i)=*(ar+i) *  *(ar+i);
        *(cube+i)=*(ar+i) *  *(ar+i) *  *(ar+i);
    }
    printf("squared array: ");
    for(i=0;i<n;i++){
        printf("%d ",*(square+i));
    }
    printf("\n");
    printf("cubed array: ");
    for(i=0;i<n;i++){
        printf("%d ",*(cube+i));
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
