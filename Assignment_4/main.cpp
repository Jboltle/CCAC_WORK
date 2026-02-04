#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
using namespace std;

int gcd(int a, int b) {
    int t;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    return a;
}

void reduce(int& num, int& den) {
    int g = gcd(num, den);
    num = num / g;
    den = den / g;
}

int main() {
    int numerator, denominator;
    int tryAgain;
    int originalNum, originalDen;
    
    cout << "This program takes a numerator and denominator and reduces to lowest terms" << endl;
    cout << endl;
    
    do {
        cout << "Enter the numerator" << endl;
        cin >> numerator;
        originalNum = numerator;
        
        cout << "Enter the denominator" << endl;
        cin >> denominator;
        originalDen = denominator;
        
        int g = gcd(numerator, denominator);
        cout << " greatest common denominator is " << g << endl;
        
        reduce(numerator, denominator);
        cout << " your fraction reduced is " << numerator << "/" << denominator << endl;
        cout << endl;
        
        cout << "Try Again? (1 = yes, 0 = exit)" << endl;
        cin >> tryAgain;
        cout << endl;
        
    } while (tryAgain == 1);
    
    return 0;
}
