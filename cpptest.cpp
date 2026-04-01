#include <stdio.h>
#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std; // always have this

class Car //un class
{
    int milesDriven = 0; // un attribute 1
    char *colour; // un attribute 2

public:
    void drive(int miles); // un method 1
    void respray(char *c); // un method 2
    void show(); // un method 3
    };

void Car::drive(int miles) // the implementation of un method 1
{
    milesDriven = milesDriven + miles;
}

void Car::respray(char *c) // the implementation of un method 2
{
    colour = (char *)c;
}

void Car::show()
{
    printf("I am a %s car, and I've driven %d miles.\n", colour, milesDriven);
}
int main()
{
    Car amysCooper;
    {
        amysCooper.respray((char *)"red");
        amysCooper.drive(3234234);
        amysCooper.show();
    }
    cout << "balls" << endl;
}