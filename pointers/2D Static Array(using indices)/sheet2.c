#include<stdio.h>
void calculation(int m,int n,int ar[m][n]){
    int sum=0;
    int product=1;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(j>i)
            sum+=ar[i][j];
            else if(j<i)
            product*=ar[i][j];
        }
    }
    printf("%d\n%d", sum, product);
}
int main(){
    int m,n;
    scanf("%d%d",&m,&n);
    int ar[m][n];
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&ar[i][j]);
        }
    }
    calculation(m,n,ar);
}