
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class User {
public:
    string username;
    string password;
};

void registerUser() {
    User user;

    cout << "\n===== USER REGISTRATION =====\n";

    cout << "Enter username: ";
    cin >> user.username;

    ifstream checkFile("users.txt");
    string savedUsername, savedPassword;

    while (checkFile >> savedUsername >> savedPassword) {
        if (savedUsername == user.username) {
            cout << "Username already exists!\n";
            checkFile.close();
            return;
        }
    }
    checkFile.close();

    cout << "Enter password: ";
    cin >> user.password;

    ofstream file("users.txt", ios::app);
    file << user.username << " " << user.password << endl;
    file.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string username, password;
    string savedUsername, savedPassword;

    cout << "\n===== USER LOGIN =====\n";

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");

    while (file >> savedUsername >> savedPassword) {
        if (savedUsername == username &&
            savedPassword == password) {
            cout << "Login successful! Welcome "
                 << username << "!\n";
            file.close();
            return;
        }
    }

    file.close();
    cout << "Invalid username or password!\n";
}

int main() {
    int choice;

    do {
        cout << "\n==============================\n";
        cout << "   LOGIN AND REGISTRATION\n";
        cout << "==============================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
