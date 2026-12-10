#include<stdio.h>
void calculation(int m,int n ,int ar[m][n]){
    int sum=0;
    int product=1;
    int trace=0;
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
        if(*(*(ar+i)+j)%2==0)
        sum+=(*(*(ar+i)+j));
        else 
        product*=(*(*(ar+i)+j));
        if(j==i)
        trace+=(*(*(ar+i)+j));
    }
}
    printf("%d\n%d\n%d", sum ,product,trace);
}
int main(){
    int i,j;
    int m,n;
    scanf("%d%d",&m,&n);
    int ar[m][n];
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",(*(ar+i)+j));
    }
 }
  calculation(m,n,ar);
  return 0;
}