#include<stdio.h>
void calculation(int m,int n ,int ar[m][n]){
    int sum=0;
    int product=1;
    int i,j;
    for(i=0;i<m;i++){
        for(j=1;j<n;j++){
            if(j>i){
        sum+=(*(*(ar+i)+j));
            }
            if(i>j)
        product*=(*(*(ar+i)+j));
    }
}
    printf("%d\n%d", sum ,product);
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