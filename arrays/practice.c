#include <stdio.h>
int main(){
    int i,j,m,n;
    scanf("%d%d",&m,&n);
    int ar[m][n];
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&ar[i][j]);
        }
    }
    int flag=1;
     for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(ar[i][j]!=-ar[j][i]){
            flag=0;
            break;
            }
        }
    }
    if(flag==1)
    printf("skew");
    else
    printf("not skew");
    return 0;
}


        




