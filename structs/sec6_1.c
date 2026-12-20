#include<stdio.h>
struct room{
int roomnumber;
int choice;
union sensor{
    float temp;
    float smoke;
    char motion;
}reading;
};
int main(){
    struct room r[100];
    int i,n;
    int choice;
    printf("enter number of room: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter room number: ");
        scanf("%d",&r[i].roomnumber);
          printf("Select sensor type:\n");
        printf("1. Temperature\n");
        printf("2. Smoke Level\n");
        printf("3. Motion Status\n");
        printf("enter choice: ");
        scanf("%d",&r[i].choice);
         if(r[i].choice==1){
        printf("enter temp: ");
        scanf("%f",&r[i].reading.temp);
    }
    else if(r[i].choice==2){
        printf("enter smoke level: ");
        scanf("%d",&r[i].reading.smoke);
    }
     else if(r[i].choice==3){
        printf("enter motion status : ");
        scanf(" %c",&r[i].reading.motion);
    }
    else
    printf("invalid choice");
    printf("\n***room information***\n");
    printf("room number: %d\n", r[i].roomnumber);
    if(r[i].choice==1){
        printf("temp:%2f\n", r[i].reading.temp);
    }
    else if(r[i].choice==2){
        printf("smoke level:%d\n", r[i].reading.smoke);
    }
    else if(r[i].choice==3){
        printf("motion: %c\n", r[i].reading.motion);
    }
}

}
