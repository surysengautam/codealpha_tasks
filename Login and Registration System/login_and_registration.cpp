#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string FILE_NAME = "users.txt";

// Function to check if username already exists
bool usernameExists(const string& username) {
    ifstream infile(FILE_NAME);
    string fileUser, filePass;

    while (infile >> fileUser >> filePass) {
        if (fileUser == username) {
            return true;
        }
    }
    return false;
}

// Registration function
void registerUser() {
    string username, password;

    cout << "\n--- User Registration ---\n";
    cout << "Enter username: ";
    cin >> username;

    if (usernameExists(username)) {
        cout << "❌ Username already exists. Please try another.\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    ofstream outfile(FILE_NAME, ios::app);
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "✅ Registration successful!\n";
}

// Login function
void loginUser() {
    string username, password, fileUser, filePass;
    bool found = false;

    cout << "\n--- User Login ---\n";
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream infile(FILE_NAME);
    while (infile >> fileUser >> filePass) {
        if (fileUser == username && filePass == password) {
            found = true;
            break;
        }
    }
    infile.close();

    if (found) {
        cout << "✅ Login successful! Welcome, " << username << "!\n";
    } else {
        cout << "❌ Invalid username or password. Try again.\n";
    }
}

int main() {
    int choice;

    while (true) {
        cout << "\n====== Login & Registration System ======\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 3: cout << "👋 Exiting... Goodbye!\n"; return 0;
            default: cout << "❌ Invalid choice. Try again.\n";
        }
    }
}
