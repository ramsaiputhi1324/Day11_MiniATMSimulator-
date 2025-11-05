/*Problem Statement: 
Design a Mini ATM Simulator that performs basic banking operations such as: 
●	Withdraw Money 
●	Deposit Money 
●	Check Balance 
●	Exit 
Each user can perform multiple transactions until they choose to exit. 
The program must handle invalid inputs and limit the number of transactions. 
*/
#include <stdio.h>

int main() {
    int choice, account_number,otp_pin,transaction_count = 0;
    float balance = 10000.0, amount, bonus;

    while(transaction_count < 5) {
        printf("\n-------------------THE MENU---------------------\n");
        printf("1.Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("----------------------------------------\n");
        printf( "present balance:%f\n",balance);
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
            printf("Your Current Balance: =%f\n", balance);
            printf("Enter account_number:\n");
            scanf("%d",&account_number);
                printf("Enter amount to deposit: \n");
                scanf("%f", &amount);
                printf("enter otp pin :\n");
                scanf("%d",&otp_pin);
              
                break;

            case 2:
            printf("Enter account_number:\n");
            scanf("%d",&account_number);
                printf("Enter amount to deposit: \n");
                scanf("%f", &amount);
                printf("enter otp pin :\n");
                scanf("%d",&otp_pin);
                balance += amount;
                printf("Updated Balance: %f\n", balance);
                printf("deposited successfully.\n");
                break;

            case 3:
                printf("Enter account_number:\n");
                        scanf("%d",&account_number);
                printf("Enter amount to withdraw: \n");
                scanf("%f", &amount);
                printf("enter otp pin :\n");
                scanf("%d",&otp_pin);
                balance -= amount;
                printf("Updated Balance: %f\n", balance);
                printf("withdrawn successfully.\n");
                break;

            case 4:
                printf("exit\n");
                break;

            default:
                printf("Invalid choice! Please select a valid option.\n");
        }if (transaction_count >=5){
            printf("\n maximum transaction limit reached.\n");
            break;
        }

    } while (choice != 4 && transaction_count++ < 5);
    end:
    printf("\n---------------FINAL OUTPUT----------------\n");
    printf("Total transactions performed: %d\n", transaction_count);
    printf("Final Balance: %f\n", balance);
    printf("session ended.\n");

    return 0;
}