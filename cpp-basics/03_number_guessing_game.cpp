#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess = 0, attempts = 0;
    const int MAX_ATTEMPTS = 7;

    cout << "=== Number Guessing Game (1-100) ===\n";
    cout << "You have " << MAX_ATTEMPTS << " attempts to guess the number.\n\n";

    while (attempts < MAX_ATTEMPTS) {
        cout << "Attempt " << attempts + 1 << " - Enter your guess: ";
        cin >> guess;

        if (guess < 1 || guess > 100) {
            cout << "Invalid input! Enter a number between 1 and 100.\n";
            continue;
        }

        attempts++;

        if (guess == secret) {
            cout << "Correct! You guessed it in " << attempts << " attempt(s).\n";
            return 0;
        } else if (guess < secret) {
            cout << "Too low! Try a higher number.\n";
        } else {
            cout << "Too high! Try a lower number.\n";
        }
    }

    cout << "\nOut of attempts! The secret number was: " << secret << endl;
    return 0;
}
