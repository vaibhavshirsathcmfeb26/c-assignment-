#include <iostream>     
#include <string>       
using namespace std;    

class BankAccount {

private:
    int accountNumber;         
    string accountHolderName;   
    double balance;            

public:

    
    void setAccountNumber(int accNo) {
        accountNumber = accNo;
    }

    
    int getAccountNumber() {
        return accountNumber;
    }


    void setAccountHolderName(string name) {
        accountHolderName = name;
    }

    
    string getAccountHolderName() {
        return accountHolderName;
    }

   
    void setBalance(double bal) {
        balance = bal;
    }

   
    double getBalance() {
        return balance;
    }

    
    void deposit(double amount) {

        if (amount > 0) {                
            balance += amount;            
            cout << "Amount Deposited Successfully!\n";
        } else {
            cout << "Invalid deposit amount!\n";
        }
    }

    
    void withdraw(double amount) {

        if (amount <= balance && amount > 0) {  
            balance -= amount;                  
            cout << "Withdrawal Successful!\n";
        } else {
            cout << "Insufficient Balance or Invalid Amount!\n";
        }
    }

    
    void displayAccountDetails() {
        cout << "\n----- Account Details -----";
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nAccount Holder Name: " << accountHolderName;
        cout << "\nCurrent Balance: " << balance << endl;
    }
};

int main() {

    BankAccount account;   
    int choice;
    int accNo;
    string name;
    double initialBalance;

   
    cout << "Enter Account Number: ";
    cin >> accNo;
    account.setAccountNumber(accNo);

    cout << "Enter Account Holder Name: ";
    cin >> name;
    account.setAccountHolderName(name);

    cout << "Enter Initial Balance: ";
    cin >> initialBalance;
    account.setBalance(initialBalance);


    do {
        cout << "\n\n===== BANK MENU =====";
        cout << "\n1. Deposit Money";
        cout << "\n2. Withdraw Money";
        cout << "\n3. Display Account Details";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                double amount;
                cout << "Enter amount to deposit: ";
                cin >> amount;
                account.deposit(amount);
                break;
            }

            case 2: {
                double amount;
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                account.withdraw(amount);
                break;
            }

            case 3:
                account.displayAccountDetails();
                break;

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 4);   

    return 0;   
}