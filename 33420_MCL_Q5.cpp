#include <iostream>
using namespace std;
int main() {
    bool IsWeekday, IsVacation;

    cout << "Is it a weekday? (1 for true, 0 for false): ";
    cin >> IsWeekday;
    cout << "Are you on vacation? (1 for true, 0 for false): ";
    cin >> IsVacation;
    if (!IsWeekday || IsVacation) {
        cout << "true,You can sleep in";
    } else {
        cout << "false,You cannot sleep in";
    }
}