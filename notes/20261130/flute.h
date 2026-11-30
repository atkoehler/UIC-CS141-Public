#pragma once

#include <iostream>
#include "instrument.h"

using namespace std;

// ==========================================================
// Derived Class: Flute
// ==========================================================
class Flute : public Instrument
{
    private:
        string metalType;

    public:
        // Constructor Chaining (4 base parameters + 1 derived parameter)
        Flute(string name, string manufacturer, int yearBuilt, int cost, string metalType)
            : Instrument(name, manufacturer, yearBuilt, cost), metalType(std::move(metalType)) {}

        // Fulfilling the pure virtual contract
        void play() const override
        {
            cout << name << " (Flute): Blowing crisp notes across the "
                 << metalType << " embouchure hole...\n";
        }

        string getType() const override 
        { 
            return "Flute"; 
        }
};