#include<stdio.h>

float adjustprice(float price,int time)
{
    if(time==1)
    {
        return price*1.1;
    }
    else if(time==2)
    {
        return price*0.9;
    }
    else
    {
        return price;
    }
}

float calculatediscount(float amount)
{
    if(amount>=1000)
    {
        return amount*0.20;
    }
    else if(amount>=500)
    {
        return amount*0.10;
    }
    else
    {
        return 0;
    }
}

float calculateservicecharge(float amount)
{
    return amount*0.05;
}

float calculatedeliverycharge(float distance,float amount)
{
    if(amount>1500)
    {
        return 0;
    }
    else if(distance<=5)
    {
        return 50;
    }
    else
    {
        return distance*12;
    }
}

int main()
{
    char *items[10]={"Burger","Pizza","Pasta","Sandwich","MeatBox","Fries","Chicken Wings","Soft Drink","Ice Cream","Nuggets"};

    int price[10]={200,350,250,180,500,120,300,80,150,220};

    int quantity[10]={0};
    int choice,time,i,qty;

    float distance,adjustedprice;
    float total=0,disc,service,delivery,finalamount;

    printf("========== QUICKBITE BILLING SYSTEM ==========\n");

    printf("\nSelect Order Time Category:\n");
    printf("1. Peak Hours\n");
    printf("2. Off-Peak Hours\n");
    printf("3. Normal Hours\n");
    scanf("%d",&time);

    if(time<1 || time>3)
    {
        printf("Invalid time!");
        return 0;
    }

    printf("\n=============== FOOD MENU ===============\n");
    printf("\nSerial No.\tItem\t\t\tPrice\n");

    for(i=0;i<10;i++)
    {
        printf("%d\t\t%-20s %d\n",i+1,items[i],price[i]);
    }

    printf("\nEnter 0 to finish ordering.\n");

    while(1)
    {
        printf("\nEnter serial number: ");
        scanf("%d",&choice);

        if(choice==0)
        {
            break;
        }

        if(choice<1 || choice>10)
        {
            printf("Invalid choice!\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d",&qty);

        if(qty<=0)
        {
            printf("Invalid quantity!\n");
            continue;
        }

        quantity[choice-1]+=qty;
    }

    for(i=0;i<10;i++)
    {
        if(quantity[i]>0)
        {
            adjustedprice=adjustprice(price[i],time);

            total=total+adjustedprice*quantity[i];
        }
    }

    if(total==0)
    {
        printf("\nNo items ordered!");
        return 0;
    }

    printf("\nEnter delivery distance (km): ");
    scanf("%f",&distance);

    if(distance<0)
    {
        printf("Invalid distance!");
        return 0;
    }

    disc=calculatediscount(total);

    service=calculateservicecharge(total-disc);

    delivery=calculatedeliverycharge(distance,total-disc+service);

    finalamount=total-disc+service+delivery;

    printf("\n============= QUICKBITE BILL =============\n");

    printf("Total Cost       : %.2f Tk\n",total);
    printf("Discount         : %.2f Tk\n",disc);
    printf("Service Charge   : %.2f Tk\n",service);
    printf("Delivery Charge  : %.2f Tk\n",delivery);

    printf("------------------------------------------\n");

    printf("Final Payable    : %.2f Tk\n",finalamount);

    printf("==========================================\n");

    return 0;
}
