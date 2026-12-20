
#include <iostream>
using namespace std;

int main()
{
    int pin;
    int attempts = 0;
    int balance = 10000;
    int choice, amount;

    // PIN Verification
    do
    {
        cout << "Enter PIN: ";
        cin >> pin;

        attempts++;

        if (pin == 4321)
        {
            break;
        }
        else
        {
            cout << "Wrong PIN ("
                 << 3 - attempts
                 << " attempts left)" << endl;
        }

    } while (attempts < 3);

    if (pin != 4321)
    {
        cout << "Card blocked";
        return 0;
    }

    // ATM Menu
    do
    {
        cout << "\n1. Check balance";
        cout << "\n2. Withdraw";
        cout << "\n3. Deposit";
        cout << "\n0. Exit";
        cout << "\nChoice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Balance: Rs. " << balance;
                break;

            case 2:
                cout << "Amount: ";
                cin >> amount;

                if (amount <= 0 ||
                    amount % 500 != 0 ||
                    amount > balance)
                {
                    cout << "Invalid withdrawal amount";
                }
                else
                {
                    balance -= amount;

                    cout << "Please collect Rs. "
                         << amount;
                    cout << "\nNew balance: Rs. "
                         << balance;
                }
                break;

            case 3:
                cout << "Amount: ";
                cin >> amount;

                if (amount > 0)
                {
                    balance += amount;
                    cout << "Deposit successful";
                    cout << "\nNew balance: Rs. "
                         << balance;
                }
                else
                {
                    cout << "Invalid deposit amount";
                }
                break;

            case 0:
                cout << "Thank you";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (choice != 0);

    return 0;
}
