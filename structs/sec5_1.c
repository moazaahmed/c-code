#include<stdio.h>
union weather{
    float temp;
    float humidity;
    int statuscode;
};
int main(){
    union weather w;
     printf("1. Temperature\n");
    printf("2. Humidity\n");
    printf("3. Status Code\n");
    int choice;
    printf("enter choice: ");
    scanf("%d",&choice);
    if(choice==1){
        printf("enter temp: ");
        scanf("%f",&w.temp);
        printf("temp:%.2f", w.temp);
    }
    else if(choice==2){
        printf("enter humidity: ");
        scanf("%f",&w.humidity);
        printf("humidity:%.2f", w.humidity);
    }
    else if(choice==3){
        printf("enter status code : ");
        scanf("%d",&w.statuscode);
        printf("status code:%d", w.statuscode);
    }
    else
    printf("invalid choice");
}