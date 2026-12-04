#include<stdio.h>
int main(){
    char str1[1000];
    fgets(str1, 1000, stdin);
    char str2[1000];
    fgets(str2, 1000, stdin);
    char str3[1000];
    int i,j,k=0;
    int len=0;
     for(j=0;str2[j]!='\0' && str2[j]!='\n';j++){
        len++;
     }
     for(j=len-1;j>=0;j--){
      str3[k]=str2[j];
      k++;
     }
     for(i=0;str1[i]!='\0' && str1[i]!='\n';i++){
      if(str1[i]>='a' && str1[i]<='z'){
         str1[i]=str1[i]-31;
         str3[k]=str1[i];
         k++;
     }
   }
     str3[k]='\0';
     printf("%s", str3);
return 0;
   }