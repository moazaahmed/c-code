#include <stdio.h>
struct account {
    int accountnumber;
    char holder[50];
    float balance;
};
struct branch {
    char branchname[50];
    int branchcode;

    struct account accounts[100];
    int accountcount;
};

struct bank {
    char bankname[50];
    int bankcode;

    struct branch branches[10];
    int branchcount;
};

int main() {

    struct bank b;

    int i, j;
    int searchcode, found = 0;

    int active = 0;
    int highestindex = 0;

    float total = 0;
    float average;

    printf("Enter bank name: ");
    scanf("%s", b.bankname);

    printf("Enter bank code: ");
    scanf("%d", &b.bankcode);

    printf("Enter number of branches: ");
    scanf("%d", &b.branchcount);

    for (i = 0; i < b.branchcount; i++) {

        printf("\nBranch %d\n", i + 1);

        printf("Enter branch name: ");
        scanf("%s", b.branches[i].branchname);

        printf("Enter branch code: ");
        scanf("%d", &b.branches[i].branchcode);

        printf("Enter number of accounts: ");
        scanf("%d", &b.branches[i].accountcount);

        for (j = 0; j < b.branches[i].accountcount; j++) {

            printf("\nAccount %d\n", j + 1);

            printf("Enter account number: ");
            scanf("%d", &b.branches[i].accounts[j].accountnumber);

            printf("Enter account holder name: ");
            scanf("%s", b.branches[i].accounts[j].holder);

            printf("Enter balance: ");
            scanf("%f", &b.branches[i].accounts[j].balance);
        }
    }

    printf("\nEnter branch code to search: ");
    scanf("%d", &searchcode);

    for (i = 0; i < b.branchcount; i++) {

        if (b.branches[i].branchcode == searchcode) {

            found = 1;

            total = 0;
            active = 0;

            printf("\nBranch Performance Report\n");

            printf("Bank: %s\n", b.bankname);
            printf("Branch: %s\n", b.branches[i].branchname);
            printf("Branch Code: %d\n", b.branches[i].branchcode);

            if (b.branches[i].accountcount > 0) {

                highestindex = 0;

                for (j = 0; j < b.branches[i].accountcount; j++) {

                    printf("\nAccount Number: %d\n",
                           b.branches[i].accounts[j].accountnumber);

                    printf("Account Holder: %s\n",
                           b.branches[i].accounts[j].holder);

                    printf("Balance: %.2f\n",
                           b.branches[i].accounts[j].balance);

                    active++;

                    total += b.branches[i].accounts[j].balance;

                    if (b.branches[i].accounts[j].balance >
                        b.branches[i].accounts[highestindex].balance) {

                        highestindex = j;
                    }
                }
                average = total / active;

                printf("\nTotal Active Accounts: %d\n", active);
                printf("Total Deposited Balance: %.2f\n", total);
                printf("Average Balance: %.2f\n", average);

                printf("Highest Balance Holder: %s\n",
                       b.branches[i].accounts[highestindex].holder);

                printf("Highest Balance: %.2f\n",
                       b.branches[i].accounts[highestindex].balance);
            }
            else {
             printf("\nNo accounts in this branch.\n");
            }
            break;
        }
    }
    if (found == 0) {
        printf("\nBranch not found!\n");
    }
    return 0;
}