/// @file 20261130_Lecture40_main.cpp
/// @author Adam T Koehler, PhD
/// @date November 30, 2026
/// @brief Code and lecture notes from the live lecture.
///     Some items require C++23, compile with:
///     g++ -std=c++23 XXX_main.cpp instrument.cpp orchestra.cpp

#include <iostream>
#include <memory>
#include <string>

#include "instrument.h"
#include "orchestra.h"
#include "cello.h"
#include "trumpet.h"
#include "violin.h"
#include "flute.h"
#include "timpani.h"

using namespace std;

// ==========================================================
// Helper Function: Polymorphic Audition
// Accepts ANY derived Instrument through a base-class reference
// ==========================================================
void auditionInstrument(const Instrument& inst)
{
    cout << "Auditioning: " << inst.getName()
         << " ($" << inst.getCost() << ")" << endl;
    inst.play(); // Dynamic dispatch calls the derived class's play()
}

// ==========================================================
// Primary Function: Polymorphic Orchestra Setup (Case 1)
// ==========================================================
void Activity()
{
    // 1. Inheritance & Polymorphism via Base-Class Reference
    cout << "=== Solo Auditions ===" << endl;
    Violin soloViolin("Stradivarius", "Antonio Stradivari", 1715, 15000000, "Spruce");
    Flute soloFlute("Concert Flute", "Powell", 2021, 14500, "Sterling Silver");
    auditionInstrument(soloViolin);
    auditionInstrument(soloFlute);
    cout << endl;

    // 2. Polymorphic Container: Multiple instances of the same derived types
    Orchestra symphony;

    symphony.addBack(make_unique<Violin>("Second Violin", "Yamaha", 2019, 2500, "Spruce"));
    symphony.addBack(make_unique<Cello>("Principal Cello", "Montagnana", 1739, 450000, "Pernambuco"));
    symphony.addBack(make_unique<Trumpet>("Second Trumpet", "Yamaha", 2021, 2900, "Gold Lacquer"));
    symphony.addBack(make_unique<Timpani>("Bass Kettle", "Adams", 2020, 6200, 32));
    symphony.addBack(make_unique<Flute>("Principal Flute", "Muramatsu", 2023, 9500, "14k Gold"));
    symphony.addBack(make_unique<Cello>("Assistant Cello", "Eastman", 2022, 4200, "Carbon Fiber"));
    symphony.addBack(make_unique<Trumpet>("Lead Trumpet", "Bach", 2018, 3800, "Silver-Plated"));

    // Add a Violin to the front and another Flute in the middle
    symphony.addFront(make_unique<Violin>("Concertmaster Violin", "Guarneri", 1741, 12000000, "Maple"));
    symphony.addAfter(make_unique<Flute>("Alto Flute", "Powell", 2020, 6800, "Sterling Silver"), 2);
    symphony.addAfter(make_unique<Violin>("First Violin", "Stradivari", 1716, 11000000, "Spruce"), 4);

    cout << "Total chairs on stage: " << symphony.size() << endl << endl;

    // 3. Unsorted stage
    cout << "--- Before Sorting ---" << endl;
    symphony.printChairs();
    cout << endl;

    symphony.playConcert();

    cout << endl << endl;
    // 4. Sort by instrument type, then by name
    symphony.sortChairs();

    cout << "--- After Sorting (By Type, Then Name) ---" << endl;
    symphony.printChairs();
    cout << endl;

    // 5. Runtime Polymorphism: playConcert() invokes each derived class's play()
    symphony.playConcert();
}

int main(int argc, char *argv[])
{
    if (argc > 1 && isdigit(argv[1][0]))
    {
        switch (atoi(argv[1]))
        {
            case 1:
                Activity();
                break;

            default:
                break;
        }
    }
    else
    {
        cout << "Specify a case to execute, e.g. ./exeName 1" << endl;
        cout << "If a.out is the executable we would use: ./a.out 1" << endl;
    }
    return 0;
}