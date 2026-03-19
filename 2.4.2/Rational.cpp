#include "Rational.h"
#include <algorithm>

Rational::Rational(int size) {
    if (size > 100) n = 100;
    else if (size < 1) n = 1;
    else n = size;

    for (int i = 0; i < 100; i++) {
        numerator[i] = 0;
        denominator[i] = 0;
    }
    denominator[0] = 1; 
}

void Rational::setNumerator(string value) {
    for (int i = 0; i < n; i++) numerator[i] = 0;
    int len = value.length();
    for (int i = 0; i < len && i < n; i++) {
        numerator[i] = value[len - 1 - i] - '0';
    }
}

void Rational::setDenominator(string value) {
    for (int i = 0; i < n; i++) denominator[i] = 0;

    int len = value.length();
    for (int i = 0; i < len && i < n; i++) {
        denominator[i] = value[len - 1 - i] - '0';
    }
}

Rational::operator string() const {
    string numStr = "", denStr = "";

    int i = n - 1;
    while (i > 0 && numerator[i] == 0) i--;
    for (; i >= 0; i--) numStr += to_string((int)numerator[i]);

    int j = n - 1;
    while (j > 0 && denominator[j] == 0) j--;
    for (; j >= 0; j--) denStr += to_string((int)denominator[j]);

    return numStr + " / " + denStr;
}

ostream& operator << (ostream& out, const Rational& r) {
    out << string(r);
    return out;
}