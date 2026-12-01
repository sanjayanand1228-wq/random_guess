
#include <iostream>
#include <random>
#include <limits>
using namespace std;

int main()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 100);

    char choice;

    do
    {
        int secretNumber = dist(gen);
        int guess;
        int attempts = 0;

        cout << "\n===== NUMBER GUESSING GAME =====\n";
        cout << "Guess a number between 1 and 100!\n";

        while (true)
        {
            cout << "\nEnter your guess: ";

            if (!(cin >> guess))
            {
                cout << "Error: Please enter a valid number!\n";

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100)
            {
                cout << "Please enter a number between 1 and 100!\n";
                continue;
            }

            attempts++;

            if (guess > secretNumber)
            {
                cout << "Too High! Try again.\n";
            }
            else if (guess < secretNumber)
            {
                cout << "Too Low! Try again.\n";
            }
            else
            {
                cout << "\nCongratulations! You guessed correctly!\n";
                cout << "Secret Number: " << secretNumber << endl;
                cout << "Total Attempts: " << attempts << endl;
                break;
            }
        }

        while (true)
        {
            cout << "\nDo you want to play again? (Y/N): ";
            cin >> choice;

            if (choice == 'Y' || choice == 'y' ||
                choice == 'N' || choice == 'n')
            {
                break;
            }

            cout << "Invalid choice! Please enter Y or N.\n";
        }

    } while (choice == 'Y' || choice == 'y');

    cout << "\nThank you for playing!\n";

    return 0;
}
