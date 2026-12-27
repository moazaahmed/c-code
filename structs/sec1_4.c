#include<stdio.h>
struct result{
    float sub1,sub2,sub3;
    float gpa;
};
int main(){
    struct result r;
    float average;
        printf("enter mark of 3 subjects: ");
        scanf("%f%f%f", &r.sub1, &r.sub2, &r.sub3);
        average = (r.sub1 + r.sub2 + r.sub3) / 3.0f;
       if (average >= 80) {
        r.gpa = 5.00;
    }
    else if (average >= 70) {
        r.gpa = 4.00;
    }
    else if (average >= 60) {
        r.gpa = 3.50;
    }
    else if (average >= 50) {
        r.gpa = 3.00;
    }
    else if (average >= 40) {
        r.gpa = 2.00;
    }
    else if (average >= 33) {
        r.gpa = 1.00;
    }
    else {
        r.gpa = 0.00;
    }
        printf("The marks are:%.2f %.2f %.2f\n",r.sub1,r.sub2,r.sub3);
        printf("average:%.2f\n", average);
        printf("GPA:%.2f\n", r.gpa);
        if(r.gpa==5.00)
        printf("Grade:A+");
        else if(r.gpa>=4.00)
        printf("Grade:A");
         else if(r.gpa>=3.50)
        printf("Grade:A-");
        else if(r.gpa>=3.00)
        printf("Grade:B");
        else if(r.gpa>=2.00)
        printf("Grade:C");
        else if(r.gpa>=1.00)
        printf("Grade:D");
        else
        printf("Grade:F");
        return 0;
}
