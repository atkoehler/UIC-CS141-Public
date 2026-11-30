#pragma once

#include <iostream>
#include "instrument.h"

using namespace std;

// ==========================================================
// Derived Class: Cello
// ==========================================================
class Cello : public Instrument 
{
    private:
        string bowType; 

    public:
        // Constructor Chaining (4 base parameters + 1 derived parameter)
        Cello(string name, string manufacturer, int yearBuilt, int cost, string bowType)
            : Instrument(name, manufacturer, yearBuilt, cost), bowType(bowType) {}

        // Fulfilling the pure virtual contract
        void play() const 
        {
            // 'name' is accessible because it was made protected in instrument.h
            cout << name << " (Cello): Drawing the " << bowType << " bow across the strings...\n";
        }

        string getType() const override 
        { 
            return "Cello"; 
        }
};

