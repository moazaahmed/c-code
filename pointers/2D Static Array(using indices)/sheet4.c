#include<stdio.h>
void modify(int m,int n, int ar[m][n]){
    int sum=0;
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(ar[i][j]<0)
            ar[i][j]=0;
            if(j>i)
            sum+=ar[i][j];
        }
    }
    printf("%d\n",sum);
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d ", ar[i][j]);
        }
    }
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
    modify(m,n,ar);
}