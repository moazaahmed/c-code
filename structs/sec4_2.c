#include <stdio.h>
struct account {
    char accountholder[100];
    int accountnumber;
    float balance;
};
struct branch{
    char branchname[100];
    int branchcode;
    struct account accounts[100];
    int accountcount;
};
struct bank{
    char bankname[100];
    int bankcode;
    struct branch branches[100];
    int branchcount;
};
int main(){
    int n;
    printf("enter number of banks:");
    scanf("%d",&n);
    struct bank banks[n];
    int i,j,k;
    for(i=0;i<n;i++){
        printf("enter bank name: ");
        scanf(" %[^\n]", banks[i].bankname);
        printf("enter bank code: ");
        scanf("%d",&banks[i].bankcode);
        printf("enter number of branch: ");
        scanf("%d",&banks[i].branchcount);
        for(j=0;j<banks[i].branchcount;j++){
            printf("enter branch name");
            scanf(" %[^\n]",banks[i].branches[j].branchname);
            printf("enter branch code: ");
            scanf("%d",&banks[i].branches[j].branchcode);
            printf("enter number of account : ");
             scanf("%d",&banks[i].branches[j].accountcount);
             for(k=0;k<banks[i].branches[j].accountcount;k++){
                printf("enter account number");
                scanf("%d",&banks[i].branches[j].accounts[k].accountnumber);
                printf("enter account holder name: ");
                scanf(" %[^\n]",banks[i].branches[j].accounts[k].accountholder);
                printf("enter balance: ");
                scanf("%f",&banks[i].branches[j].accounts[k].balance);
             }
            }
        }  
        printf("bank information\n");
        for(i=0;i<n;i++){
            printf("bank name: %s\n", banks[i].bankname);
            printf("bank code: %d", banks[i].bankcode);
            for(j=0;j<banks[i].branchcount;j++){
                printf("branch name: %s", banks[i].branches[j].branchname);
                printf("branch code: %d", banks[i].branches[j].branchcode);
                for(k=0;k<banks[i].branches[j].accountcount;k++){
                    printf("account number: %d", banks[i].branches[j].accounts[k].accountnumber);
                    printf("account holder name: %s", banks[i].branches[j].accounts[k].accountholder);
                    printf("balance: %.2f", banks[i].branches[j].accounts[k].balance);
                }
            }
        }
    }