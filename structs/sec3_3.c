#include<stdio.h>
struct course{
    float credit;
    float gradepoint;
};
struct student{
    int id;
    int n;//NUMBER OF COURSES
    struct course c[20];
};
int main(){
    struct student s[100];
    int n;
      float totalcredit;
    float totalpoint;
    float cgpa;
    int i,j;
    printf("enter number of student: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter id: ");
        scanf("%d",&s[i].id);
         printf("enter number of courses: ");
         scanf("%d",&s[i].n);
          totalcredit=0;
            totalpoint=0;
         for(j=0;j<s[i].n;j++){
             printf("\nCourse %d\n", j + 1);
            printf("enter credit: ");
            scanf("%f",&s[i].c[i].credit);
             printf("enter gradepoint: ");
            scanf("%f",&s[i].c[i].gradepoint);
            totalcredit+=s[i].c[i].credit;
            totalpoint+=s[i].c[i].credit * s[i].c[i].gradepoint;
            cgpa=totalpoint / totalcredit;
         }
         printf("ID: %d\n", s[i].id);
    }
    printf("CGPA: %.2f", cgpa);
}