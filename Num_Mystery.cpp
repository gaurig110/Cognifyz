#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
//program for a number guessing game(Task 4)

int main() 
{
    srand(time(0));
    int score = 0,choice,max, attempts;
    char ch;
    cout << "\n---Welcome To Num Mystery (Number Guessing Game) ---\n";
    do 
    {
        cout << "\nChoose Difficulty Level:\n";
        cout << "1. Easy (Number 1-50 , Attempts: 10 )\n2. Medium (Number 1-100, Attempts: 7 )\n";
        cout << "3. Hard (Number 1-500, Attempts: 7 )\nEnter choice: ";
        cin >> choice;
        if(choice==1||choice==2||choice==3)
        {
            if (choice == 1) 
            {
                max = 50;
                attempts = 10;
            } 
            else if (choice == 2) 
            {
                max = 100;
                attempts = 7;
            } 
            else
            {
                max = 500;
                attempts = 7;
            }

            int number = rand() % max + 1;
            int guess;
            bool correct = false;
            cout << "\nThe number is between 1 and " << max << "!\nBest Of Luck!";

            while (attempts > 0) 
            {
            cout << "\nAttempts left: " << attempts << "\nEnter guess: ";
            cin >> guess;

            if (guess > number)
                cout << "Lower!\n";
            else if (guess < number)
                cout << "Higher!\n";
            else 
            {
                cout << "Correct! You guessed it!\n";
                correct = true;
                score += 10;
                break;
            }
            attempts--;
            }
            if (!correct) 
            cout << "\nOut of attempts! The number was: " << number;
            cout << "\nWell played!! Your Current Score: " << score;
        }
        else
        {
            cout<<"Invalid choice.";
        }
        cout << "\nDo you want to play again? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    cout << "\nFinal Score: " << score << "\n";
    cout << "Thanks for playing Num Mystery! Have a good day :) \n";

    return 0;
}