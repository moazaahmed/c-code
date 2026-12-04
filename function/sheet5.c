#include<stdio.h>
int adjustprice(float price,int time){
    int amount;
    if(time==1){
        return amount * 1.1;
    }
        else if(time==2){
            return amount*0.9;
        }
        else
        return amount;
    }
    int calculatediscount(int amount){
        if(amount>=1000){
            return amount * 0.8;
        }
        else if(amount>=500 && amount<=999){
            return amount*0.9;
        }
        else
        return amount;
    }
    int calculateservicecharge(int amount){
        return amount*.05;
    }
    int main(){
        char items[10]={"burger,pizza,pasta,sandwich,meatbox,fries,chicken wings, soft drink icecream,nuggets"};
        int price[10]={200,350,250,180,500,120,300,80,150,220};
        int quantity[10];
        int choice,time,i;
        float distance;
        float adjustedprice;
        float total=0;
        printf("========== QUICKBITE BILLING SYSTEM ==========\n");

    printf("\nSelect Order Time Category:\n");
    printf("1. Peak Hours\n");
    printf("2. Off-Peak Hours\n");
    printf("3. Normal Hours\n");
    scanf("%d",&time);
    if(time<1 || time>3){
        printf("invalid time");
        return 0;
    }
     printf("\n=============== FOOD MENU ===============\n");

    printf("\nSerial No.\tItem\t\tPrice\n");
    for(i = 0; i < 10; i++)
    {
        printf("%d\t\t%-15s %d\n", i + 1, items[i], price[i]);
    }
    printf("\nEnter 0 to finish ordering.\n");
    while(1){
        printf("enter serial number: ");
        scanf("%d,&choice");
        if(choice<1||choice>10){
            printf("invalid choice");
            continue;
        }
        printf("enter quantity:");
        scanf("%d",&quantity[choice-1]);
        if(quantity<=0){
            printf("invalid quantity!");
            continue;
        }
        else
        quantity[choice-1]+=i;
    }
    for(i=0;i<10;i++){
        if(quantity[i]>0){
            adjustedprice=adjustprice(price[i],time);
            total+=adjustedprice*quantity[i];
        }
    }
    if(total == 0)
    {
        printf("\nNo items ordered!");
        return 0;
    }
    printf("\nEnter delivery distance (km): ");
    scanf("%f", &distance);
    if(distance < 0)
    {
        printf("Invalid distance!");
        return 0;
    }
