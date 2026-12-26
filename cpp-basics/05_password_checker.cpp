#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void checkPassword(string pwd) {
    bool hasUpper = false, hasLower = false;
    bool hasDigit = false, hasSpecial = false;

    for (size_t i = 0; i < pwd.length(); i++) {
        unsigned char ch = pwd[i];
        if (isupper(ch)) hasUpper = true;
        else if (islower(ch)) hasLower = true;
        else if (isdigit(ch)) hasDigit = true;
        else if (ispunct(ch)) hasSpecial = true;
    }

    int score = (pwd.length() >= 8) + hasUpper + hasLower + hasDigit + hasSpecial;

    cout << "\n--- Analysis ---\n";
    if (pwd.length() < 8) cout << "- Add at least 8 characters\n";
    if (!hasUpper) cout << "- Add an uppercase letter (A-Z)\n";
    if (!hasLower) cout << "- Add a lowercase letter (a-z)\n";
    if (!hasDigit) cout << "- Add a number (0-9)\n";
    if (!hasSpecial) cout << "- Add a special symbol (!@#$...)\n";

    cout << "Strength: ";
    if (score == 5) cout << "STRONG (" << score << "/5)\n";
    else if (score >= 3) cout << "MEDIUM (" << score << "/5)\n";
    else cout << "WEAK (" << score << "/5)\n";
}
int main() {
    string password;

    cout << "=== Password Strength Checker ===\n";
    cout << "Enter a password to test: ";
    getline(cin, password);

    if (password.empty()) {
        cout << "Password cannot be empty!\n";
        return 0;
    }

    checkPassword(password);
    return 0;
}
