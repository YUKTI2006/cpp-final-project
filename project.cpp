#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class User {
protected:
    string username;
    string pin;
    float balance;
public:
    User(string u = "", string p = "", float b = 0) {
        username = u;
        pin = p;
        balance = b;
    }
    string getUsername() { return username; }
    string getPin() { return pin; }
    float getBalance() { return balance; }

    void deposit(float amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
        cout << "New Balance: " << balance << endl;
    }
    float withdraw(float amount) {
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
            return balance;
        }
        balance -= amount;
        cout << "Withdrawn: " << amount << "\nNew Balance: " << balance << endl;
        return balance;
    }
    void displayBalance() {
        cout << "Current Balance: " << balance << endl;
    }
    void  saveToFile(ofstream &out) {
        out << username << " " << pin << " " << balance << endl;
    }
    void loadFromFile(ifstream &in) {
        in >> username >> pin >> balance;
    }
};


class ATM {
private:
    User *users;
    int userCount;

public:
    ATM() {        //constructor
        users = NULL;
        userCount = 0;
        loadUsers();
    }

    ~ATM() {      //deconstructor
        saveUsers();
        delete[] users;
    }

    void loadUsers() {
        ifstream in("users1.txt");
        if (!in) {
            cout << "file not exist..\n";
            return;
        }
        string u, p;
        double b;
        userCount = 0;
        while (in >> u >> p >> b) {
            userCount++;
        }
        in.close();

        users = new User[userCount]; //dynamic allocation
        in.open("users1.txt");
        for (int i = 0; i < userCount; i++) {
            string uname, pin;
            double bal;
            in >> uname >> pin >> bal;
            users[i] = User(uname, pin, bal);
        }
        in.close();
    }

    void saveUsers() {
        ofstream out("users1.txt");
        for (int i = 0; i < userCount; i++) {
            users[i].saveToFile(out);
        }
        out.close();
    }

    User* login(string uname, string pin) {
        for (int i = 0; i < userCount; i++) {
            if (users[i].getUsername() == uname && users[i].getPin() == pin) {
                cout << "Login Successful! Welcome, " << uname << endl;
                return &users[i];
            }
        }
        cout << "Invalid username or PIN!\n";
        return NULL;
    }

    void registerUser(string uname, string pin) {
        // create a new user
        User *newUsers = new User[userCount + 1];
        for (int i = 0; i < userCount; i++) {
            newUsers[i] = users[i];
        }
        newUsers[userCount] = User(uname, pin, 0); // new user with balance = 0
        delete[] users; // free memory 
        users = newUsers;
        userCount++;
        cout << "User registered successfully! You can now login.\n";
    }

    void menu(User *user) {
        int choice;
        do {
            cout << "\n--- ATM Menu ---\n";
            cout << "1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            if (choice == 1) {
                double amt;
                cout << "Enter amount to deposit: ";
                cin >> amt;
                user->deposit(amt);
            } else if (choice == 2) {
                double amt;
                cout << "Enter amount to withdraw: ";
                cin >> amt;
                user->withdraw(amt);
            } else if (choice == 3) {
                user->displayBalance();
            } else if (choice == 4) {
                cout << "Exiting...\n";
            } else {
                cout << "Invalid option! Please enter 1–4.\n";
            }
        } while (choice != 4);
    }
};

int main() {
    ATM atm;
    string uname, pin;
    cout << "===== Mini ATM Simulation =====\n";
    cout << "1. Login\n2. Register\nEnter choice: ";
    int option;
    cin >> option;
    if (option == 1) {
        cout << "Enter Username: ";
        cin >> uname;
        cout << "Enter PIN: ";
        cin >> pin;

        User* currentUser = atm.login(uname, pin);
        if (currentUser != NULL) {
            atm.menu(currentUser);
        }
    } 
    else if (option == 2) {
        cout << "Choose Username: ";
        cin >> uname;
        cout << "Choose PIN: ";
        cin >> pin;
        atm.registerUser(uname, pin);
    } 
    else {
        cout << "Invalid option!\n";
    }
    cout << "\nThank you for using ATM!\n";
    return 0;
}
/*
git remote add origin https://github.com/username/cpp-project.git
https://github.com/YUKTI2006/cpp-final-project.git
git branch -M main
git push -u origin main
git add project.cpp project.exe

git rm -r --cached *
*/