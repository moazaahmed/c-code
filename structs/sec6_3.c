#include<stdio.h>
struct patient{
    int id;
    char name[30];
    int choice;
    union test{
        float sglvl;
        float hemolvl;
        float chollvl;
    }data;
};
int main(){
    struct patient p[100];
    int i,n;
    printf("enter number of patient:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter id: ");
        scanf("%d",&p[i].id);
        printf("enter name: ");
        scanf("%s",p[i].name);
        printf("\nSelect test type:\n");
        printf("1. Blood Sugar\n");
        printf("2. Hemoglobin\n");
        printf("3. Cholesterol\n");
        printf("enter choice: ");
        scanf("%d",&p[i].choice);
        if(p[i].choice==1){
            printf("enter blood suger level: ");
            scanf("%f",&p[i].data.sglvl);
        }
        else if(p[i].choice==2){
            printf("enter hemoglobin level: ");
            scanf("%f",&p[i].data.hemolvl);
        }
        else if(p[i].choice==3){
            printf("enter cholestrol level: ");
            scanf("%f",&p[i].data.chollvl);
        }
        else
    printf("invalid choice");
    }
    printf("\n***patient information***\n");
    for(i=0;i<n;i++){
    printf("id:%d\n", p[i].id);
    printf("name:%s\n", p[i].name);
    if(p[i].choice==1){
        printf("blood suger level:%.2f\n", p[i].data.sglvl);
    }
    else if(p[i].choice==2){
        printf("hemoglobin level:%.2f\n", p[i].data.hemolvl);
    }
    else if(p[i].choice==3){
        printf("cholestrol level:%.2f\n", p[i].data.chollvl);
    }
}
}