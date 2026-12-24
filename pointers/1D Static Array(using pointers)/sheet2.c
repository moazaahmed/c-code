#include<stdio.h>
void calculation(int *ar, int n){
    int maximum=*ar;
    int minimum=*ar;
    int sum=0;
    for(int i=0;i<n;i++){
        if(*(ar+i)>maximum)
        maximum=*(ar+i);
        else if(*(ar+i)<minimum)
        minimum=*(ar+i);
        sum+=*(ar+i);
    }
    float average=(float)sum/n;
    printf("%d\n%d\n%.2f", maximum, minimum, average);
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
