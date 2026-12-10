#include<stdio.h>
void calculation(int b,int h,float r, int *areatriangle,float *areacircle){
    *areatriangle=0.5 * b * h;
    *areacircle=3.1416 *r *r;
}
int main(){
    int b,h,areatriangle;
    float r,areacircle;
    printf("enter base and height for triangle: ");
    scanf("%d%d",&b,&h);
    printf("enter radius for circle: ");
    scanf("%f",&r);
    calculation(b,h,r,&areatriangle,&areacircle);
    printf("%d\n%.2f", areatriangle, areacircle);
    return 0;
}