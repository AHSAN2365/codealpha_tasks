#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password, u, p;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream infile("users.txt");
    while (infile >> u >> p) {
        if (u == username) {
            cout << "Error: Username already exists." << endl;
            return;
        }
    }
    infile.close();

    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();
    cout << "Registration successful." << endl;
}

void loginUser() {
    string username, password, u, p;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream infile("users.txt");
    while (infile >> u >> p) {
        if (u == username && p == password) {
            cout << "Login successful." << endl;
            return;
        }
    }
    cout << "Error: Invalid credentials." << endl;
}

int main() {
    int choice;
    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1) registerUser();
    else if (choice == 2) loginUser();
    else cout << "Invalid choice." << endl;

    return 0;
}
