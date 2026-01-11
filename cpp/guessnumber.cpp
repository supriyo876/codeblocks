#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void number_guessing_game() {
    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "I'm thinking of a number between 1 and 100." << endl;

    srand(time(0));
    int number_to_guess = rand() % 100 + 1;
    int attempts = 0;
    int guess;

    while (true) {
        cout << "Make a guess: ";
        cin >> guess;
        attempts++;

        if (guess < 1 || guess > 100) {
            cout << "Please guess a number between 1 and 100." << endl;
            continue;
        }

        if (guess < number_to_guess) {
            cout << "Too low. Try again!" << endl;
        } else if (guess > number_to_guess) {
            cout << "Too high. Try again!" << endl;
        } else {
            cout << "Congratulations! You guessed the number " << number_to_guess << " in " << attempts << " attempts." << endl;
            break;
        }
    }
}

int main() {
    number_guessing_game();
    return 0;
}
