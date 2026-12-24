#include<stdio.h>
void calculation(int m,int n,int ar[m][n]){
    int i,j;
    int rowsum;
    int total=0;
    for(i=0;i<m;i++){
         rowsum=0;
        for(j=0;j<n;j++){
            if((i+1)%2==0){
            ar[i][j]=ar[i][j]*2;
            }
            else{
            ar[i][j]=ar[i][j]*3;
            }
            rowsum+=ar[i][j];
        }
        printf("%d row sum= %d\n", i+1, rowsum);
        total+=rowsum;
    }
    printf("total sum: \n%d", total);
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
