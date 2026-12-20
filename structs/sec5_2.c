#include<stdio.h>
union payment{
    int cash;
    int bkash;
    int card;
};
int main(){
    union payment p;
     printf("1. cash\n");
    printf("2. bkash\n");
    printf("3. card\n");
    int choice;
    printf("enter choice: ");
    scanf("%d",&choice);
    if(choice==1){
        printf("enter cash: ");
        scanf("%d",&p.cash);
        printf("payment method:cash\n");
        printf("cash:%d", p.cash);
    }
    else if(choice==2){
        printf("enter transaction id: ");
        scanf("%d",&p.bkash);
        printf("payment method:bkash\n");
        printf("transaction id:%d", p.bkash);
    }
    else if(choice==3){
        printf("enter card amount : ");
        scanf("%d",&p.card);
        printf("payment method:card\n");
        printf("amount:%d", p.card);
    }
    else
    printf("invalid choice");
}