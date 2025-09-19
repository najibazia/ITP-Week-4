#include <iostream>
using namespace std;
int main() {
    double RichterNumber;
    cout << "Enter the Richter scale number";
    cin >> RichterNumber;

    if (RichterNumber < 5.0) {
        cout << "Little or no damage";
    } else if (RichterNumber >= 5.0 && RichterNumber < 5.5) {
        cout << "Some damage";
    } else if (RichterNumber >= 5.5 && RichterNumber < 6.5) {
        cout << "Serious damage: walls may crack or fall";
    } else if (RichterNumber >= 6.5 && RichterNumber < 7.5) {
        cout << "Disaster: House and buildings may collapse";
    } else {
        cout << "Catastrophe: most buildings destroyed";
    }
}