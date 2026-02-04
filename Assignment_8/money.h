#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef MONEY_H
#define MONEY_H

#include <iostream>
using namespace std;

class Money {
private:
    long dollars;
    int cents;
    
public:
    Money();
    Money(long d, int c);
    Money(double amount);
    
    friend istream& operator >> (istream& is, Money& m);
    friend ostream& operator << (ostream& os, const Money& m);
    
    Money operator + (const Money& other) const;
    Money operator - (const Money& other) const;
    bool operator < (const Money& other) const;
    bool operator > (const Money& other) const;
    
    Money percentage(double percent) const;
};

#endif
