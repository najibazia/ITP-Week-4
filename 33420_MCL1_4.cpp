#include <iostream>
using namespace std;

int main() {
    double fsc, nts;
    cout << "F.Sc marks: ";
    cin >> fsc;
    cout << "NTS marks: ";
    cin >> nts;

    if (fsc > 70 && nts > 70) {
        cout << "You are eligible for Oxford University IT department.";
    } else if (fsc > 70 && nts > 60) {
        cout << "You are eligible for Oxford University Electronics department.";
    } else if (fsc > 70 && nts > 50) {
        cout << "You are eligible for Oxford University Telecommunication department.";
    }
    else if (fsc >= 60 && fsc <= 70 && nts >= 50) {
        cout << "You are eligible for MIT IT department.";
    } else if (fsc >= 50 && fsc < 60 && nts >= 50) {
        cout << "You are eligible for MIT Chemical department.";
    } else if (fsc > 40 && fsc < 50 && nts >= 50) {
        cout << "You are eligible for MIT Computer department.";
    } else {
        cout << "You are not eligible for any department based on the provided marks." << endl;
    }
}