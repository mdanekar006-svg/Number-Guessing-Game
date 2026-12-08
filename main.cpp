#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;
int main() {
    srand(time(0));
    char replay = 'y';
    cout << "=== Random Number Guessing Game ===\n";
    while (replay == 'y' || replay == 'Y') {
        int target = rand() % 100 + 1;
        int guess = 0;
        int attempts = 0;
        cout << "\nGuess a number between 1 and 100!\n";
        while (guess != target) {
            cout << "Enter your guess: ";
            if (!(cin >> guess)) {
                cout << "Invalid input! Enter a number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (guess < 1 || guess > 100) {
                cout << "Enter a number between 1 and 100.\n";
                continue;
            }
            attempts++;
            if (guess < target) {
                cout << "Too Low! Try again.\n";
            }
            else if (guess > target) {
                cout << "Too High! Try again.\n";
            }
            else {
                cout << "Correct! You guessed it!\n";
            }
        }
        cout << "\nAttempts: " << attempts << endl;
        int score = 100 - ((attempts - 1) * 10);
        if (score < 0)
            score = 0;
        cout << "Final Score: " << score << "/100\n";
        cout << "\nPlay again? (y/n): ";
        cin >> replay;
    }
    cout << "\nThanks for playing!\n";
    return 0;
}
