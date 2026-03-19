#pragma once
#include <iostream>
#include <string>

using namespace std;

class Rational {
private:
    unsigned char numerator[100];   
    unsigned char denominator[100]; 
    int n;                          

public:
    Rational(int size = 1); 

    void setNumerator(string value);
    void setDenominator(string value);

    operator string() const;
    friend ostream& operator << (ostream& out, const Rational& r);
};