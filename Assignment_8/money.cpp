#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "money.h"
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

Money::Money() {
    dollars = 0;
    cents = 0;
}

Money::Money(long d, int c) {
    dollars = d;
    cents = c;
    // Normalize if cents >= 100
    if (cents >= 100) {
        dollars += cents / 100;
        cents = cents % 100;
    }
}

Money::Money(double amount) {
    dollars = (long)amount;
    cents = (int)round((amount - dollars) * 100);
    if (cents >= 100) {
        dollars += cents / 100;
        cents = cents % 100;
    }
}

istream& operator >> (istream& is, Money& m) {
    char dollarSign;
    long d;
    char dot;
    int c;
    
    is >> dollarSign >> d >> dot >> c;
    m.dollars = d;
    m.cents = c;
    
    return is;
}

ostream& operator << (ostream& os, const Money& m) {
    os << "$" << m.dollars << ".";
    if (m.cents < 10) {
        os << "0";
    }
    os << m.cents;
    return os;
}

Money Money::operator + (const Money& other) const {
    long totalDollars = dollars + other.dollars;
    int totalCents = cents + other.cents;
    
    if (totalCents >= 100) {
        totalDollars += totalCents / 100;
        totalCents = totalCents % 100;
    }
    
    return Money(totalDollars, totalCents);
}

Money Money::operator - (const Money& other) const {
    long totalDollars = dollars - other.dollars;
    int totalCents = cents - other.cents;
    
    if (totalCents < 0) {
        totalDollars--;
        totalCents += 100;
    }
    
    return Money(totalDollars, totalCents);
}

bool Money::operator < (const Money& other) const {
    if (dollars < other.dollars) {
        return true;
    } else if (dollars == other.dollars && cents < other.cents) {
        return true;
    }
    return false;
}

bool Money::operator > (const Money& other) const {
    if (dollars > other.dollars) {
        return true;
    } else if (dollars == other.dollars && cents > other.cents) {
        return true;
    }
    return false;
}

Money Money::percentage(double percent) const {
    double total = dollars + (cents / 100.0);
    double result = total * (percent / 100.0);
    return Money(result);
}
