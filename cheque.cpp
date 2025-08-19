#include <iostream>
#include <string>
using namespace std;

void credentialsProcess() {
    cout << "\n[Credentials Process]\n";
    cout << "Insert the card into machine.\n";
    string account;
    cout << "Enter Bank Account Number: ";
    cin >> account;
    cout << "Account " << account << " verified.\n";
    cout << "Returning to main menu (Rtn)...\n";
}

void chequeProcess() {
    cout << "\n[Cheque Process]\n";
    string sender, receiver;
    double amount;

    cout << "Insert cheque into machine.\n";
    cout << "Enter sender account number: ";
    cin >> sender;
    cout << "Enter receiver bank account number: ";
    cin >> receiver;
    cout << "Enter cheque amount: ";
    cin >> amount;

    cout << "Cheque deposited: " << amount 
         << " from " << sender 
         << " to " << receiver << ".\n";
    cout << "Returning to main menu (Rtn)...\n";
}

void transferProcess() {
    cout << "\n[Transfer Process]\n";
    string review, authorize;
    cout << "Sender review: Do you confirm the details? (yes/no): ";
    cin >> review;

    if (review == "yes") {
        cout << "Does the sender authorize the transaction? (yes/no): ";
        cin >> authorize;

        if (authorize == "yes") {
            cout << "Transaction authorized.\n";
            cout << "Money will be transferred to receiver within 7 days.\n";
            cout << "Returning to main menu (Rtn)...\n";
        } else {
            cout << "Invalid transaction. Process terminated.\n";
        }
    } else {
        cout << "Invalid transaction. Process terminated.\n";
    }
}

int main() {
    cout << "--- Deposit Workflow ---\n";

    while (true) {
        int choice;
        cout << "\nChoose transaction type:\n";
        cout << "1. Credentials\n";
        cout << "2. Cheque\n";
        cout << "3. Transfer\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                credentialsProcess();
                break;
            case 2:
                chequeProcess();
                break;
            case 3:
                transferProcess();
                break;
            case 4:
                cout << "--- End of Deposit Workflow ---\n";
                return 0;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}
