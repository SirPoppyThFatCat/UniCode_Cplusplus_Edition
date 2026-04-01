#include <stdio.h>
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
#include <cmath>
using namespace std;

class Dice
{
    int numSides, guess;

public:
    void dice(int sides);
    int roll(int numSides);
    
};

void Dice::dice(int sides)
{
    numSides = sides;
}

int Dice::roll(int numSides)
{
    int rollResult = rand() % numSides;
    cout << "The Dice actually rolled: \n" << rollResult; // debugging
    numSides = rollResult;
    return rollResult;
}
int main()
{
    srand(time(NULL));
    int numSides = 6; // setnumber ofsides
    Dice sixSidedDice;
    int rolled_number = sixSidedDice.roll(numSides) % 2;
    cout << "The program thinks it rolled: \n" << rolled_number;
    return 0;
}