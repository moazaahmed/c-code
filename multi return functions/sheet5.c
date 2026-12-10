#include<stdio.h>
void calculation(int l,int b,int h,int h1,float r, int *volumecuboid,float *volumecircle){
    *volumecuboid=l*b*h;
    *volumecircle=3.1416 *r *r * h1;
}
int main(){
    int l,b,h,volumecuboid;
    float r,h1,volumecircle;
    printf("enter length, breadth and height for cuboid: ");
    scanf("%d%d%d",&l,&b,&h);
    printf("enter radius for circle: ");
    scanf("%f%f",&r,&h1);
    calculation(l,b,h,h1,r,&volumecuboid,&volumecircle);
    printf("%d\n%.2f", volumecuboid, volumecircle);
    return 0;
}