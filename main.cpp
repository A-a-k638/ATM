#include <iostream>
#include <string>
using namespace std;

void showMenu()
{
    cout << "\nBank Menu\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Logout\n";
    cout << "Choose an option: ";
}

void showBalance(double balance)
{
    cout << "\nAccount Balance\n";
    cout << "Your balance is: " << balance << " EGP\n\n";
}

void depositMoney(double &balance)
{
    double deposit;
    cout << "\nDeposit amount: ";
    cin >> deposit;
    while(cin.fail() || deposit < 0){
      cin.clear();
      cin.ignore(10000, '\n');
      cout << "\nEnter deposit correctly: ";
      cin >> deposit;
    
    }
    
    
        balance += deposit;
        cout << "The deposit was successful.\n";
        cout << "New amount is: " << balance << endl;
    
}

void withdrawMoney(double &balance) {
    double amount;

    cout << "\nEnter amount to withdraw: ";
    cin >> amount;
    while(cin.fail() || amount < 0){
      cin.clear();
      cin.ignore(10000, '\n');
      cout << "\nEnter amount correctly: ";
      cin >> amount;
    
    }

    if (amount > balance) {
        cout << "Error: Insufficient balance!" << endl;
        return;
    }

    balance -= amount;
    cout << "Withdrawal successful! New balance: " << balance << endl;
}

int main() {
    string names[4]    = {"abdulrahman", "aya", "nada", "abdullah"};
    int pins[4]        = {  8251618,    8251191,8251202,  8251269};
    double balances[4] = {  8000.0,     5000.0, 5000.0,   3500.0};

    string inputName;
    int inputPin;
    int userIndex = -1; 

    cout << "Welcome to Our Banking System"<<endl;

    while (userIndex == -1) {
        cout << endl<<"Please Login"<<endl;
        cout << "Username: ";
        cin >> inputName;
        cout << "PIN: ";
        cin >> inputPin;

        for (int i = 0; i < 4; i++) {
            if (names[i] == inputName && pins[i] == inputPin) {
                userIndex = i; 
                break;
            }
        }

        if (userIndex == -1) {
            cout << "Error! Wrong Name or PIN. Try again."<<endl;
        }
    }

    cout << endl<<"Login Successful! Welcome, " << names[userIndex] << "!"<<endl;

    int choice;
    do {
        showMenu(); 
        cin >> choice;

        switch (choice) {
        case 1:
            showBalance(balances[userIndex]); 
            break;
        case 2:
            depositMoney(balances[userIndex]); 
            break;
        case 3:
            withdrawMoney(balances[userIndex]); 
            break;
        case 4:
            cout <<endl<< "Goodbye " << names[userIndex] << "!"<<endl;
            break;
        default:
            cout << "Invalid Option! Try again."<<endl;
        }

    } while (choice != 4);

    return 0;
}