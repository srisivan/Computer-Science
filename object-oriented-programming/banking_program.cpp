/* 
  A Program to model a primitive banking system, as specified by an object oriented programming course assessment. 

  Implement a banking system that supports three types of accounts: SavingsAccount, CurrentAccount, and FixedDepositAccount. Each of these account types has specific behaviors.
  Create the following classes:

  1. BankAccount (Abstract Class):
      Properties:
            accountNumber (integer): A unique account number.
            balance (double): The current balance in the account.
      Methods:
            virtual void deposit(double amount): A virtual function that adds the specified amount to the account balance.
            virtual bool withdraw(double amount): A virtual function that deducts the specified amount from the account balance. It should return true if the withdrawal is successful, and falseotherwise.
 

  2. SavingsAccount (Derived from BankAccount):
      Properties:
            interestRate (double): The annual interest rate for the savings account.
      Methods:
            virtual void deposit(double amount): Override the deposit method to add the amount and calculate interest (interest is (balance * interestRate) / 100).
 

  3.CurrentAccount (Derived from BankAccount):
      Methods:
            virtual bool withdraw(double amount): Override the withdraw method to allow overdraft up to a limit of -1000. The balance cannot go below -1000.
 

  4. FixedDepositAccount (Derived from BankAccount):
      Properties:
            fixedTermMonths (integer): The fixed term in months.
      Methods:
            virtual bool withdraw(double amount): Override the withdraw method to disallow withdrawals until the fixed term is over. After the term is over, withdrawals are allowed.


Create a C++ program that defines these classes and a main() function that:
Creates an array of BankAccount pointers, containing instances of SavingsAccount, CurrentAccount, and FixedDepositAccount objects.

Processes a series of deposit and withdrawal transactions for each account, as specified in the input.
For each transaction, it prints the result, including the account type, account number, and balance after the transaction.
Note: Assume that  interestRate and fixedTermMonths are 0.


Input:
The input consists of a series of transactions in the following format:

 TransactionType 
 AccountType AccountNumber Amount

TransactionType is either "D" for deposit or "W" for withdrawal.
AccountType is one of: "Savings", "Current", or "FixedDeposit".
AccountNumber is the account number.
Amount is a positive floating-point number representing the transaction amount.
 

Output:
For each transaction, print the following format:

AccountType AccountNumber NewBalance

Sample Input 1

D
Savings 101 1000

D
Current 102 500

D
FixedDeposit 103 2000

D
Savings 104 1500

W
Savings 101 200

W
Current 102 700

W
FixedDeposit 103 1000

W
FixedDeposit 103 1000

E


Sample Output:

Savings 101 800
Current 102 -200
FixedDeposit 103 0
Savings 104 1500

*/

// ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ //

// Code

#include <iostream>
#include <string>

#define MAX 100

using namespace std;

class Bank_Account
{

    protected:
        double balance;
        int acc_no;
        string type;

    public:

        int get_no();
        string get_type()
        {
            return type;
        }

        double get_balance()
        {
            return balance;
        }

        virtual void deposit(double amount);
        virtual bool withdraw(double amount);
};


void Bank_Account::deposit(double amount)
{
    balance += amount;
}

bool Bank_Account::withdraw(double amount)
{
    if ((balance - amount) < 0)
        return false;

    balance -= amount;
    return true;
}

int Bank_Account::get_no()
{
    return acc_no;
}


class Savings_Account : public Bank_Account
{
    private:
        double interest_rate;
        double interest;

    public:
        Savings_Account(int n, double amt)
        {
            interest_rate = 0;
            acc_no = n;
            balance = amt;

            type = "Savings";
        }

        void deposit(double amount)
        {
            interest = ((balance * interest_rate) / 100);
            balance += (amount + interest);
        }

        void set_balance(double amt)
        {
            balance = amt;
        }
};

class Current_Account : public Bank_Account
{
    public:

        Current_Account(int n, double amt)
        {
            acc_no = n;
            balance = amt;

            type = "Current";
        }

        bool withdraw(double amount)
        {
            if ((balance - amount) < -1000)
                return false;

            balance -= amount;

            return true;
        }

        void set_balance(double amt)
        {
            balance = amt;
        }

};

class Fixed_Deposit_Account : public Bank_Account
{
    private:
        int fixed_term;

    public:
        Fixed_Deposit_Account(int no, double amt)
        {
            balance = amt;
            acc_no = no;
            fixed_term = 0;

            type = "FixedDeposit";
        }

        bool withdraw(double amount)
        {
            if (fixed_term != 0)
                return false;

            if ((balance - amount) < -1000)
                return false;
            else
                {
                    balance -= amount;
                    return true;
                }

            return false;
        }

        void set_balance(double amt)
        {
            balance = amt;
        }
};

int main()
{
    Bank_Account* accounts[MAX];

    int i = 0;

    bool exists = false;

    string trans;
    string acc_type;
    int acc_no;
    float amount;

    while (true)
    {
        cin >> trans;

        if (trans == "E")
            break;

        cin >> acc_type >> acc_no >> amount;

        if ((trans.compare("D")) == 0)
        {
            for (int j = 0; j < i; j++)
            {
                if (accounts[j]->get_no() == acc_no)
                {
                    accounts[j]->deposit(amount);
                    exists = true;
                }
            }

            if (exists != true)
            {

                if ((acc_type.compare("Savings")) == 0)
                {
                    accounts[i] = new Savings_Account(acc_no, amount);
                }
                else if ((acc_type.compare("Current")) == 0)
                {
                    accounts[i] = new Current_Account(acc_no, amount);
                }
                else if ((acc_type.compare("FixedDeposit")) == 0)
                {
                    accounts[i] = new Fixed_Deposit_Account(acc_no, amount);
                }
                else
                    cout << "Invalid." << endl;


            }

            i++;
        }

        else if ((trans.compare("W")) == 0)
        {
            int idx = 0;

            for (int j = 0; j < i; j++)
            {
                if (accounts[j]->get_no() == acc_no)
                    idx = j;
            }

            accounts[idx]->withdraw(amount);
        }

        acc_no = 0;
        amount = 0;

    }

    for (int k = 0; k < i; k++)
    {
        cout << accounts[k]->get_type() << " " << accounts[k]->get_no() << " " << accounts[k]->get_balance() << endl;
    }
    
    return 0;
}
