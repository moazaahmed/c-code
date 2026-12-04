#include<stdio.h>
int main(){
    char str1[1000];
    fgets(str1, 1000, stdin);
    char str2[1000];
    fgets(str2, 1000, stdin);
    int i,j;
    int len1=0;
    int len2=0;
    int flag=1;
    for(i=0;str1[i]!='\0' && str1[i]!='\n';i++){
        len1++;
     }

     for(j=0;str2[j]!='\0' && str2[j]!='\n';j++){
        len2++;
     }
     if(len1!=len2){
      flag=0;
     }
     if(flag==1)
     printf("equal");
     else
     printf("not equal");
return 0;
   }