#include<stdio.h>
void calculation(int a,int b,int c,int *sum,  int *product,float *average,int *max,int *min){
    *sum=a+b+c;
    *product=a * b * c;
    *average=(a+b+c)/3;
    *max=a;
    if(b>*max)
    *max=b;
    if(c>*max)
    *max=c;
    *min=a;
    if(b<*min)
    *min=b;
    if(c<*min)
    *min=c;
}
int main(){
    int a,b,c;
    int sum,product=1,max,min;
    float avg;
    scanf("%d%d%d",&a,&b,&c);
    calculation(a,b,c,&sum,&product,&avg,&max,&min);
    printf("%d\n%d\n%.2f\n%d\n%d", sum,product, avg, max,min);
    return 0;
}