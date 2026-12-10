#include<stdio.h>
#include<stdlib.h>
void calculation(int a,int b,int *sum, int *diff, int *product, float *division,float *modulus,float *average){
    *sum=a+b;
    *diff=abs(a-b);
    *product=a * b;
    *division=a/b;
    *modulus=a%b;
    *average=(a+b)/2;
}
int main(){
    int a,b;
    int sum,diff,product;
    float division,mod, avg;
    scanf("%d%d",&a,&b);
    calculation(a,b,&sum,&diff,&product,&division,&mod,&avg);
    printf("%d\n%d\n%d\n%.2f\n%.2f\n%.2f", sum, diff, product, division, mod, avg);
    return 0;
}