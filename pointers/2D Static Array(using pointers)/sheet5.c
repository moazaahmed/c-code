#include<stdio.h>
void calculation(int m,int n ,int ar[m][n]){
    int rowsum=0;
    int totalsum=0;
    int i,j;
    for(i=0;i<m;i++){
        rowsum=0;
        for(j=0;j<n;j++){
            if(i%1==0)
            (*(*(ar+i)+j))=(*(*(ar+i)+j))*2;
            else
            (*(*(ar+i)+j))=(*(*(ar+i)+j))*3;
            rowsum+=(*(*(ar+i)+j));
        }
        printf("row: %d sum: %d\n",i+1, rowsum);
        totalsum+=rowsum;
    }
    printf("total sum: %d", totalsum);

    printf("%d\n", totalsum);
            for(i=0;i<m;i++){
                for(j=0;j<n;j++){
                    printf("%d ",(*(*(ar+i)+j)));
                }
                printf("\n");
            }
        }
