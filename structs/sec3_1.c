#include<stdio.h>
struct weather{
    int id;
    int days;
    int temp[100];
};
int main(){
    struct weather w[100];
    int m,n;
    int i,j;
    printf("enter number of station: ");
    scanf("%d",&m);
    printf("enter number of days: ");
    scanf("%d",&n);
    for(i=0;i<m;i++){
        printf("enter station id: ");
        scanf("%d",&w[i].id);
        for(j=0;j<n;j++){
            printf("enter temp for day %d: ",j+1);
            scanf("%d",&w[i].temp[j]);
        }
    }
    float avg;
    int maxday;
    int maximum;
    float sum;
    for(i=0;i<m;i++){
        sum=0;
        maximum=w[i].temp[0];
        maxday=1;
        for(j=0;j<n;j++){
            sum+=w[i].temp[j];
        if(w[i].temp[j]> maximum){
            maximum=w[i].temp[j];
            maxday=j+1;
        }
    }
        avg=sum/n;
        printf("\nStation ID: %d\n", w[i].id);
        printf("Average: %.2f\n", avg);
        printf("Maximum: %d at Day %d\n", maximum, maxday);
    }
}

