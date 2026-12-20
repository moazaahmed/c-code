#include<stdio.h>
struct vehicle{
    int id;
    char vehicle[30];
    float fuel;
    int choice;
    union information{
        float milege;
        char status;
    }data;
};
int main(){
    struct vehicle v[100];
    int i,n;
    printf("enter number of cars: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter id: ");
        scanf("%d",&v[i].id);
        printf("enter vehicle name: ");
        scanf("%s",v[i].vehicle);
        printf("enter fuel consumption: ");
        scanf("%f",&v[i].fuel);
        printf("\nSelect information type:\n");
        printf("1. Mileage\n");
        printf("2. Service Status\n");
        printf("enter choice: ");
        scanf("%d",&v[i].choice);
        if(v[i].choice==1){
            printf("enter milege: ");
        scanf("%f",&v[i].data.milege);
        }
        else if(v[i].choice==2){
            printf("enter service status: ");
        scanf(" %c",&v[i].data.status);
        }
        else
        printf("invalid choice!");
    }
        printf("\n***Vehicle information***\n");
        for(i=0;i<n;i++){
        if(v[i].choice==1){
            printf("ID: %d\n", v[i].id);
            printf("model:%s\n", v[i].vehicle);
            printf("fuel consumption:%.2f\n", v[i].fuel);
            printf("milege:%.2f\n", v[i].data.milege);
        }
        else if(v[i].choice==2){
        printf("ID: %d\n", v[i].id);
        printf("model:%s\n", v[i].vehicle);
        printf("fuel consumption:%.2f\n", v[i].fuel);
        printf("service status: %c\n", v[i].data.status);
    }
}
    }