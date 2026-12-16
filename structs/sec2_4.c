#include<stdio.h>
struct product{
    char name[100];
    int id;
    int price;
    int quantity;
};
int main(){
    struct product p[100];
    int i,n;
    printf("enter number of product:");
    scanf("%d",&n);
    int totalvalue=0;
    for(i=0;i<n;i++){
        printf("enter name: ");
        scanf("%s", p[i].name);
        printf("enter id: ");
        scanf("%d",&p[i].id);
         printf("enter price: ");
        scanf("%d",&p[i].price);
        printf("enter quantity: ");
        scanf("%d",&p[i].quantity);
        totalvalue+=p[i].price * p[i].quantity;   
}
printf("***product information***\n");
for(i=0;i<n;i++){
    printf("name:%s\n",p[i].name);
        printf("id:%d\n",p[i].id);
        printf("price:%d\n", p[i].price);
        printf("quantity:%d\n", p[i].quantity);
        printf("product value:%d\n",p[i].price * p[i].quantity);
}
printf("total value:%d", totalvalue);

}
