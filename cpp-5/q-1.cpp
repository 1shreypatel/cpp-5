#include <iostream>
#include <vector>
using namespace std;

class BankAccount
{
protected:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    int amount;

    BankAccount(){}

    BankAccount(string accountNumber, string accountHolderName, double balance)
    {
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
    }

    ~BankAccount() {}

    void deposit(string accountNumber, string accountHolderName, double balance)
    {
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
    }

    void withdraw()
    {
        if (amount > 0 && balance > amount)
        {
            cout << "Amount Is Withdraw..." << endl;
        }
    }

    void getBalance()
    {
        balance = balance - amount;
        cout << "Returns the current balance : " << balance << endl;
    }

    void displayAccountInfo()
    {
        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Holder Name : " << accountHolderName << endl;
        cout << "Balance : " << balance << endl;
    }
};

class SavingsAccount : public BankAccount
{
protected:
    float interestRate;

public:
    void calculateInterest()
    {
        balance = (balance * interestRate) / 100;
        cout << "Your Saving Amount : " << balance ;
    }
};

class CheckingAccount : public BankAccount
{
protected:
    float overdraftLimit;

public:
    void checkOverdraft()
    {
    }
};

class FixedDepositAccount : public BankAccount
{
protected:
    float term;

public:
    void calculateInterest()
    {
    }
};

int main()
{

    int choice, index = 0;
    vector <BankAccount *> arr;

    do
    {
        cout << "================MENU================\n";
        cout << "Prees 1 Add Account..";
        cout << "Prees 2 Add Deposit..";
        cout << "Prees 3 Add Withdraw..";
        cout << "Prees 4 Savings..";
        cout << "Prees 5 Checking..";
        cout << "Prees 6 Fixed Deposit..";
        cout << "Prees 7 Display All account..";
        cout << "Prees 0 Exit..";
        cout << "Enter Your Choice : ";
        cin >> choice;

        string accountNumber;
        string accountHolderName;
        double balance;

        switch (choice)
        {
        case 1:
        {

            cout << "Enter Account Number :";
            cin >> accountNumber;

            cin.ignore();
            cout << "Enter Account Holder Name :";
            getline(cin, accountHolderName);

            cout << "Enter Balance : ";
            cin >> balance;

            arr[index].deposit(accountNumber, accountHolderName, balance);
            index++;

            break;
        }
        case 2:
        {

            break;
        }
        case 3:
        {

            break;
        }
        case 4:
        {

            break;
        }
        case 5:
        {

            break;
        }
        case 6:
        {

            break;
        }
        case 7:
        {
            for (int i = 0; i < index; i++)
            {
                cout << "\n\n================Print================\n\n";
                arr[i]->displayAccountInfo();
                cout << "\n\n================Printed================\n\n";
            }

            break;
        }
        case 0:
        {
            cout << "Thank You For Using..";
            break;
        }

        default:
            cout << "Pales Enter Carect Number!";
            break;
        }

    } while (choice != 0);

    return 0;
}