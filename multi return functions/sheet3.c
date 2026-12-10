#include<stdio.h>
void calculation(float r, int s,int l, int b,float *areacircle,int *arearectagle,int *areasquare){
    *areacircle=3.1416 *r *r;
    *arearectagle=l*b;
    *areasquare=s*s;
}
int main(){
    float r;
    int s,l,b;
    float areacircle;
    int arearectangle;
    int areasquare;
    printf("enter radius of circle: ");
    scanf("%f",&r);
    printf("enter length and breadth of rectangle: ");
    scanf("%d%d",&l,&b);
    printf("enter side of square: ");
    scanf("%d",&s);
    calculation(r,s,l,b,&areacircle,&arearectangle,&areasquare);
    printf("%.2f\n%d\n%d", areacircle, arearectangle, areasquare);
}