#include <stdio.h>
struct student{
    char name[100];
    int id;
    float cgpa;
    char department[100];
};
int main(){
    struct student s[100];
    int n;
    printf("enter number of students: ");
    scanf("%d",&n);
    int i;
    for(i=0;i<n;i++){
        printf("enter name: ");
        scanf("%s", s[i].name);
        printf("enter id: ");
        scanf("%d",&s[i].id);
        printf("enter cgpa:");
        scanf("%f",&s[i].cgpa);
        printf("enter department: ");
        scanf("%s", s[i].department);
    }
    for(i=0;i<n;i++){
        printf("name:%s\n",s[i].name);
        printf("id:%d\n",s[i].id);
        printf("cgpa:%.2f\n",s[i].cgpa);
        printf("department:%s\n",s[i].department);
    }
    printf("\n");
    printf("student with equal or higher than 3.50 cgpa\n");
    for(i=0;i<n;i++){
        if(s[i].cgpa>=3.50){
        printf("name:%s\n",s[i].name);
        printf("id:%d\n",s[i].id);
        printf("cgpa:%.2f\n",s[i].cgpa);
        printf("department:%s\n",s[i].department);
        }
    }
}