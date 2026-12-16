#include<stdio.h>
struct employee{
    char name[100];
    int id;
    char department[100];
    float salary;
};
int main(){
    struct employee e[100];
    int i,n;
    printf("enter number of employee: ");
    scanf("%d",&n);
    float totalsalary=0;
    for(i=0;i<n;i++){
        printf("enter name: ");
        scanf("%s", e[i].name);
        printf("enter id: ");
        scanf("%d",&e[i].id);
         printf("enter department: ");
        scanf("%s", e[i].department);
        printf("enter salary: ");
        scanf("%f",&e[i].salary);
        totalsalary+=e[i].salary;   
}
printf("***employee information***\n");
for(i=0;i<n;i++){
    printf("name:%s\n",e[i].name);
        printf("id:%d\n",e[i].id);
        printf("department:%s\n", e[i].department);
        printf("salary:%.2f\n", e[i].salary);
}
printf("total salary expenditure:%.2f", totalsalary);
}