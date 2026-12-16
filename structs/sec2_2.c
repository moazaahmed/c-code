#include<stdio.h>
struct patient{
    char name[100];
    int id;
    float weight;
    float height;
    float bmi;
};
int main(){
    struct patient p[100];
    int i,n;
    printf("enter number of patient:");
    scanf("%d",&n);
    int fit=0;
    int underweight=0;
    int overweight=0;
    int obese=0;
    for(i=0;i<n;i++){
        printf("enter name: ");
        scanf("%s", p[i].name);
        printf("enter id: ");
        scanf("%d",&p[i].id);
        printf("enter weight: ");
        scanf("%f",&p[i].weight);
        printf("enter height: ");
        scanf("%f",&p[i].height);
        p[i].bmi=p[i].weight/(p[i].height * p[i].height);
        if(p[i].bmi<18.5){
        underweight++;
        }
        else if(p[i].bmi>=18.5 && p[i].bmi<=24.9){
        fit++;
        }
        else if(p[i].bmi>=25 && p[i].bmi<=29.9){
        overweight++;
        }
         else if(p[i].bmi>=30){
        obese++;
        }
    }
    printf("patient details\n");
    for(i=0;i<n;i++){
        printf("name:%s\n",p[i].name);
        printf("id:%d\n",p[i].id);
        printf("BMI:%.2f\n", p[i].bmi);
        if(p[i].bmi<18.5)
        printf("underweight\n");
        else if(p[i].bmi>=18.5 && p[i].bmi<=24.9)
        printf("fit\n");
         else if(p[i].bmi>=25 && p[i].bmi<=29.9)
         printf("overweight");
          else if(p[i].bmi>=25 && p[i].bmi<=29.9)
          printf("obese");
    }
    printf("fitness category: \n");
    printf("fit:%d\n", fit);
    printf("underweight:%d\n", underweight);
    printf("overweight:%d\n", overweight);
    printf("obese:%d\n", obese);
}