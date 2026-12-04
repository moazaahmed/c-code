#include<stdio.h>
int calculateprime(int n){
    int i;
    int prime=0;
    if(n<0){
        printf("invalid input");
        return 0;
    }
    else if(n<2){
        prime=0;
    }
    for(i=2;i<n;i++){
        if(n%i==0){
            prime=1;
        }
    }
    if(prime==0){
        printf("prime");
    }
    else
    printf("not prime");
}
int main(){
    int choice;
    while(choice!=0){
        printf("")
    }
}


