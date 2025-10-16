/*
===========================================
 Project Title: ATM Simulation – Bank Account Manager
 Created by: Kavery Smith
 Description:
 A simple C++ ATM program that allows users to
 check their balance, deposit money, withdraw money,
 and exit. Demonstrates the use of functions,
 pass-by-reference, input validation, and control structures.
===========================================
*/

#include <iostream>
using namespace std;

// --- Function Prototypes ---
void displayMenu();
void checkBalance(double balance);
void deposit(double &balance, double amount);
void withdraw(double &balance, double amount);

// --- Main Function ---
int main() {
    double balance = 0.0;
    int choice;
    double amount;
    bool running = true;

    cout << "============================\n";
    cout << "  Welcome to the ATM System \n";
    cout << "     Developed by Kavery Smith\n";
    cout << "============================\n";

    while (running) {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                checkBalance(balance);
                break;

            case 2:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                deposit(balance, amount);
                break;

            case 3:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                withdraw(balance, amount);
                break;

            case 4:
                cout << "Thank you for using the ATM, Kavery Smith. Goodbye!\n";
                running = false;
                break;

            default:
                cout << "Invalid choice. Please select a valid option.\n";
        }

        cout << endl;
    }

    return 0;
}

// --- Function Definitions ---

// Menu display
void displayMenu() {
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Exit\n";
}

// Check balance (pass-by-value)
void checkBalance(double balance) {
    cout << "Your current balance is: $" << balance << endl;
}

// Deposit money (pass-by-reference)
void deposit(double &balance, double amount) {
    if (amount <= 0) {
        cout << "Invalid deposit amount. Please enter a positive value.\n";
    } else {
        balance += amount;
        cout << "Successfully deposited $" << amount << ". New balance: $" << balance << endl;
    }
}

// Withdraw money (pass-by-reference)
void withdraw(double &balance, double amount) {
    if (amount <= 0) {
        cout << "Invalid withdrawal amount. Please enter a positive value.\n";
    } else if (amount > balance) {
        cout << "Insufficient funds. Transaction canceled.\n";
    } else {
        balance -= amount;
        cout << "Successfully withdrew $" << amount << ". New balance: $" << balance << endl;
    }
}
