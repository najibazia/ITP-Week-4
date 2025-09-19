#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char type;
    char doubleSizeChar, manualChar;

    cout << "Enter coffee type (B for Black, W for White): ";
    cin >> type;
    cout << "Is the cup size double? (Y/N): ";
    cin >> doubleSizeChar;
    cout << "Is the coffee manual? (Y/N): ";
    cin >> manualChar;

    bool isDouble = (doubleSizeChar == 'Y' || doubleSizeChar == 'y');
    bool isManual = (manualChar == 'Y' || manualChar == 'y');

    // Times (minutes) from the table
    double putWater, sugar, mix1, addCoffee, addMilk, mix2;

    if (type == 'W' || type == 'w') {
        // White coffee
        putWater = 15;
        sugar   = 15;
        mix1    = 20;
        addCoffee= 2;
        addMilk = 4;
        mix2    = 20;
    } else {
        // Black coffee (default if not 'W')
        putWater = 20;
        sugar    = 20;
        mix1     = 25;
        addCoffee= 15;
        addMilk  = 0;   // no milk for black
        mix2     = 25;
    }

    double multiplier = isDouble ? 1.5 : 1.0;
    putWater *= multiplier;
    sugar    *= multiplier;
    mix1     *= multiplier;
    addCoffee*= multiplier;
    addMilk  *= multiplier;
    mix2     *= multiplier;

    cout << fixed << setprecision(1) << endl;

    if (isManual) {
        cout << "Manual coffee selected — follow these steps (machine timing disabled):\n";
        cout << "1) Put water\n";
        cout << "2) Add sugar\n";
        cout << "3) Mix well\n";
        cout << "4) Add coffee\n";
        if (addMilk > 0.0) cout << "5) Add milk\n6) Mix well\n";
    } else {
        cout << "Machine will perform the steps (times shown):\n";
        cout << "1) Put water...    " << putWater    << " minutes\n";
        cout << "2) Add sugar...    " << sugar       << " minutes\n";
        cout << "3) Mix well...     " << mix1        << " minutes\n";
        cout << "4) Add coffee...   " << addCoffee   << " minutes\n";
        if (addMilk > 0.0) {
            cout << "5) Add milk...     " << addMilk << " minutes\n";
            cout << "6) Mix well...     " << mix2    << " minutes\n";
        } else {
            // if no milk, last mix is mix2 (already accounted), but we printed earlier mixes too
            cout << "5) Final mix...    " << mix2    << " minutes\n";
        }

        double total = putWater + sugar + mix1 + addCoffee + addMilk + mix2;
        cout << "\nTotal brewing time = " << total << " minutes\n";
    }

    return 0;
}