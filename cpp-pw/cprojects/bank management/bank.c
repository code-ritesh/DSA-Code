#include <stdio.h>
#include <string.h>

void createaccount();
void depositmoney();
void withdrawmoney();
void checkmoney();
void flushinputbuffer();

const char* ACCOUNT_FILE = "account.dat";

typedef struct
{
    char name[50];
    int accno;
    float balance;

} account;

int main(int argc, char const *argv[])
{
    int choice;
    while (1)
    {
        printf("\n\n Bank Management System\n");
        printf("\n 1. Create Account ");
        printf("\n 2. Deposit Money ");
        printf("\n 3. Withdraw Money ");
        printf("\n 4. Check Balance ");
        printf("\n 5. Exit ");
        printf("\n Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createaccount();
            break;
        case 2:
            depositmoney();
            break;
        case 3:
            withdrawmoney();
            break;
        case 4:
            checkmoney();
            break;
        case 5:
            printf("\nThanks for your visit, Closing the bank\n");
            return 0;
        default:
            printf("Invalid choice\n");
            break;
        }
    }

    return 0;
}

void createaccount()
{
    account acc;

    FILE *file = fopen(ACCOUNT_FILE, "ab+");
    if (file == NULL)
    {
        printf("\nUnable to open file");
        return;
    }

    printf("Enter your name :");
    flushinputbuffer(); 
    fgets(acc.name, 50, stdin);

    int index = strcspn(acc.name, "\n");
    acc.name[index] = '\0';

    printf("Enter your account number :");
    scanf("%d", &acc.accno); 

    acc.balance = 0;

    fwrite(&acc, sizeof(acc), 1, file);
    fclose(file);
    printf("\n Account created successfully");
}

void depositmoney()
{
    printf("Function to deposit money\n");
}

void withdrawmoney()
{
    printf("Function to withdraw money\n");
}

void checkmoney()
{
    FILE *file = fopen(ACCOUNT_FILE , "rb" );
    if (file == NULL)
    {
        printf("\nUnable to open file");
        return;
    }

    int accno;
    account accread;
    printf("Enter your account number :");
    scanf("%d", accno); 

    while (fread(&accread , sizeof(accread) , 1 , file))
    {
        if (accread.accno == accno)
        {
            printf("\nYour balance is %.2f",accread.balance);
            fclose(file);
            return;
        }
        
    }
    printf("\n Account no %d is not found. \n",accno);
}

void flushinputbuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

