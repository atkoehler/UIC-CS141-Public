#pragma once

#include <iostream>
#include "instrument.h"

using namespace std;

// ==========================================================
// Derived Class: Trumpet
// ==========================================================
class Trumpet : public Instrument 
{
    private:
        string finish; 

    public:
        Trumpet(string name, string manufacturer, int yearBuilt, int cost, string finish)
            : Instrument(name, manufacturer, yearBuilt, cost), finish(finish) {}

        void play() const 
        {
            cout << name << " (Trumpet): Buzzing the mouthpiece of the " << finish << " trumpet...\n";
        }

        string getType() const override 
        { 
            return "Trumpet"; 
        }
};