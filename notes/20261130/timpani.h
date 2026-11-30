#pragma once

#include <iostream>
#include "instrument.h"

using namespace std;

// ==========================================================
// Derived Class: Timpani
// ==========================================================
class Timpani : public Instrument
{
    private:
        int bowlDiameter; // Diameter in inches

    public:
        // Constructor Chaining (4 base parameters + 1 derived parameter)
        Timpani(string name, string manufacturer, int yearBuilt, int cost, int bowlDiameter)
            : Instrument(name, manufacturer, yearBuilt, cost), bowlDiameter(bowlDiameter) {}

        // Fulfilling the pure virtual contract
        void play() const override
        {
            cout << name << " (Timpani): Striking the " << bowlDiameter
                 << "-inch kettle drum with felt mallets...\n";
        }

        string getType() const override 
        { 
            return "Timpani"; 
        }
};