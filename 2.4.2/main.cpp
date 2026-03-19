#include <iostream>
#include "Rational.h"

using namespace std;

int main() {
    int size;
    cout << "Enter max digits count (up to 100): ";
    cin >> size;

    Rational r(size);

    string n_val, d_val;
    cout << "Enter numerator: "; cin >> n_val;
    cout << "Enter denominator: "; cin >> d_val;

    r.setNumerator(n_val);
    r.setDenominator(d_val);

    cout << "Resulting Rational number:" << endl;
    cout << r << endl;

    return 0;
}