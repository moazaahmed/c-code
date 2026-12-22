#include<stdio.h>
struct student{
    int id;
    char dep[30];
    int book[12];
    int total;
};
int main(){
    struct student s[100];
     int dep1=0;
    int dep2=0;
    int i,j,n;
    printf("enter number of student: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter student id: ");
        scanf("%d",&s[i].id);
        printf("enter student department: ");
        scanf(" %[^\n]",s[i].dep);
        s[i].total=0;
        for(j=0;j<12;j++){
            printf("enter book read in month %d: ",j+1);
            scanf("%d",&s[i].book[j]);
            s[i].total+=s[i].book[j];
        }

    printf("\n***student-wise summary***\n");
    printf("id:%d\n", s[i].id);
    printf("department:%s\n", s[i].dep);
    printf("total book read in a year:%d\n", s[i].total);
    }
    printf("\n***department-wise summary***\n");
    for(i=0;i<n;i++){
        if(s[i].dep[0]=='c')
        dep1+=s[i].total;
        else if(s[i].dep[0]=='e')
        dep2+=s[i].total;
    }
    printf("cse:%d\n", dep1);
    printf("eee:%d\n", dep2);
}
