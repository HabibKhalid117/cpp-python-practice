#include <iostream>
#include <string>
using namespace std;

int main() {
    string message;
    int key, choice;

    cout << "1. Encrypt\n2. Decrypt\nChoose (1 or 2): ";
    cin >> choice;

    // Validate menu choice (only 1 or 2 allowed)
    while (choice != 1 && choice != 2) {
        cout << "Invalid choice! Please enter 1 or 2: ";
        cin >> choice;
    }

    cin.ignore(); // Clear newline before reading full sentence
    cout << "Enter message: ";
    getline(cin, message);

    cout << "Enter key (1-25): ";
    cin >> key;

    // Validate shift key (only 1 to 25 allowed)
    while (key < 1 || key > 25) {
        cout << "Invalid key! Please enter a number between 1 and 25: ";
        cin >> key;
    }

    for (int i = 0; i < message.length(); i++) {
        if (isalpha(message[i])) {
            char base = isupper(message[i]) ? 'A' : 'a';
            if (choice == 1)
                message[i] = (message[i] - base + key) % 26 + base;
            else
                message[i] = (message[i] - base - key + 26) % 26 + base;
        }
    }

    cout << "Result: " << message << endl;
    return 0;
}
