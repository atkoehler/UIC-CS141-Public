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

    // 2. Polymorphic Container: Storing derived types as unique_ptr<Instrument>
    Orchestra symphony;

    symphony.addBack(make_unique<Cello>("Principal Cello", "Montagnana", 1739, 450000, "Pernambuco"));
    symphony.addBack(make_unique<Trumpet>("Lead Trumpet", "Bach", 2018, 3800, "Silver-Plated"));
    symphony.addBack(make_unique<Timpani>("Bass Kettle", "Adams", 2020, 6200, 32));

    // Add a Violin to the front and a Flute after index 1
    symphony.addFront(make_unique<Violin>("Concertmaster Violin", "Guarneri", 1741, 12000000, "Maple"));
    symphony.addAfter(make_unique<Flute>("Principal Flute", "Muramatsu", 2023, 9500, "14k Gold"), 1);

    cout << "Total chairs on stage: " << symphony.size() << endl << endl;

    // 3. Inherited behavior (printInfo) called uniformly on all derived objects
    symphony.printChairs();
    cout << endl;

    // 4. Runtime Polymorphism: playConcert() invokes each derived class's play()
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