#pragma once

#include <iostream>
#include "instrument.h"

using namespace std;

// ==========================================================
// Derived Class: Violin
// ==========================================================
class Violin : public Instrument
{
    private:
        string woodType;

    public:
        // Constructor Chaining (4 base parameters + 1 derived parameter)
        Violin(string name, string manufacturer, int yearBuilt, int cost, string woodType)
            : Instrument(name, manufacturer, yearBuilt, cost), woodType(std::move(woodType)) {}

        // Fulfilling the pure virtual contract
        void play() const override
        {
            cout << name << " (Violin): Resonating bright melodies from its "
                 << woodType << " body...\n";
        }

        string getType() const override 
        { 
            return "Violin"; 
        }
};