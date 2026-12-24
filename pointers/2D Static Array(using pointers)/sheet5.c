#include<stdio.h>
void calculation(int m,int n ,int ar[m][n]){
    int rowsum=0;
    int totalsum=0;
    int i,j;
    for(i=0;i<m;i++){
        rowsum=0;
        for(j=0;j<n;j++){
            if((i+1)%2==0)
            (*(*(ar+i)+j))=(*(*(ar+i)+j))*3;
            else
            (*(*(ar+i)+j))=(*(*(ar+i)+j))*2;
            rowsum+=(*(*(ar+i)+j));
        }
        printf("row: %d sum: %d\n",i+1, rowsum);
        totalsum+=rowsum;
    }
    printf("total sum: %d\n", totalsum);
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
