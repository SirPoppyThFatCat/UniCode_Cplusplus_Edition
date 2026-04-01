#include <stdio.h>
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
using namespace std;

class Dice
{
    int numSides = 6;

public:
    int roll(int numSides);
};

class Player
{
    string Name;
    int numberGuess;

public:
    void makeGuess(int rolledNumber);
};

// ----------------------------------------------------

int Dice::roll(int numSides)
{
    return rand() % numSides;
}

void Player::makeGuess(int rolledNumber)
{
    cout << "Enter your name: ";
    cin >> Name;
    // cout << "Your name is: " << Name << "\n";

    cout << "Enter your dice roll guess from 0-6: ";
    cin >> numberGuess;

    if (numberGuess == rolledNumber)
        cout << "Correct ye smart and lucky bastard" << endl;

    else
        cout << "lol wrong, the number was " << rolledNumber << endl;

    // cout << "you guessed : " << numberGuess << "\nthis is a placeholder while the useful idiot figures out how to do this task" << endl;
}

int main()
{
    srand(time(NULL));

    Dice test;
    Player diceRoll;

    int rolled = test.roll(6);
    diceRoll.makeGuess(rolled);
}
