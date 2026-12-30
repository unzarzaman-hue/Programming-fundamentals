#include <stdio.h>

int main(void)
{
    int pin = 2468, enteredPin, attempts = 0;
    int choice, amount, balance = 25000;
    int withdrawnToday = 0, transactions = 0;
    int newPin, confirmPin;
    int notes5000, notes1000, notes500;
    int remaining, running = 1;

    while (attempts < 3)
    {
        printf("Enter PIN: ");
        if (scanf("%d", &enteredPin) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        if (enteredPin == pin)
            break;

        attempts++;
        if (attempts == 3)
            printf("Card blocked.\n");
        else
            printf("Wrong PIN. %d attempt(s) left.\n", 3 - attempts);
    }

    if (attempts == 3)
        return 0;

    do
    {
        printf("\n1 Balance 2 Deposit 3 Withdraw 4 Change PIN 5 Exit\n");
        printf("Choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid choice.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Balance: Rs %d\n", balance);
                break;

            case 2:
                printf("Deposit amount: ");
                if (scanf("%d", &amount) != 1)
                    return 1;

                if (amount <= 0 || amount % 100 != 0)
                    printf("Invalid deposit. Enter a positive multiple of 100.\n");
                else
                {
                    balance += amount;
                    transactions++;
                    printf("Deposit successful.\n");
                    printf("Balance: Rs %d\n", balance);
                }
                break;

            case 3:
                printf("Withdraw amount: ");
                if (scanf("%d", &amount) != 1)
                    return 1;

                if (amount <= 0 || amount % 500 != 0)
                    printf("Invalid withdrawal. Enter a positive multiple of 500.\n");
                else if (amount > balance)
                    printf("Insufficient balance.\n");
                else if (amount > 20000 - withdrawnToday)
                    printf("Daily limit exceeded. You can withdraw Rs %d more today.\n",
                           20000 - withdrawnToday);
                else
                {
                    balance -= amount;
                    withdrawnToday += amount;
                    transactions++;

                    remaining = amount;
                    notes5000 = remaining / 5000;
                    remaining = remaining % 5000;
                    notes1000 = remaining / 1000;
                    remaining = remaining % 1000;
                    notes500 = remaining / 500;

                    printf("Notes: 5000 x %d, 1000 x %d, 500 x %d\n",
                           notes5000, notes1000, notes500);
                    printf("Balance: Rs %d\n", balance);
                }
                break;

            case 4:
                printf("Enter new 4-digit PIN: ");
                if (scanf("%d", &newPin) != 1)
                    return 1;
                printf("Confirm new PIN: ");
                if (scanf("%d", &confirmPin) != 1)
                    return 1;

                if (newPin < 1000 || newPin > 9999)
                    printf("PIN must contain exactly 4 digits.\n");
                else if (newPin != confirmPin)
                    printf("PIN entries do not match.\n");
                else if (newPin == pin)
                    printf("New PIN must be different from old PIN.\n");
                else
                {
                    pin = newPin;
                    transactions++;
                    printf("PIN changed successfully.\n");
                }
                break;

            case 5:
                printf("Successful transactions: %d\n", transactions);
                running = 0;
                break;

            default:
                printf("Invalid choice.\n");
                break;
        }
    } while (running);

    return 0;
}
