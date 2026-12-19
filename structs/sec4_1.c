#include<stdio.h>
struct allowance{
    int da;
    int ha;
    int city;
};
struct employee{
    char name[100];
    char dep[100];
    struct allowance a;
};
int main(){
    struct employee e;
    printf("enter name: ");
    scanf("%s",e.name);
     printf("enter department: ");
    scanf("%s",e.dep);
    printf("enter Dearness Allowance: ");
    scanf("%d",&e.a.da);
    printf("enter House Rent Allowance: ");
    scanf("%d",&e.a.ha);
    printf("enter City Allowance: ");
    scanf("%d",&e.a.city);
    printf("***INFORMATION***\n");
    printf("name:%s\n", e.name);
    printf("department:%s\n", e.dep);
     printf("Dearness Allowance:%d\n", e.a.da);
     printf("House Rent Allowance:%d\n", e.a.ha);
      printf("City Allowance:%d\n", e.a.city);

}