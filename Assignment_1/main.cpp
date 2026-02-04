
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double input;
    double guess;
    double r;
    double prevGuess;
    const double TOLERANCE = 0.001;
    
    cout << "Enter a number and I will apply the Babylonian square root algorithm" << endl;
    cout << "until I am withing .001 of the correct answer." << endl;
    cout << endl;
    cout << "Please enter a number: ";
    cin >> input;
    
    cout << "You entered: " << input << endl;
    

    guess = input / 2.0;
    

    do {
        prevGuess = guess;
        r = input / guess;
        guess = (guess + r) / 2.0;
        cout << "guessing: " << fixed << setprecision(4) << guess << endl;
    } while (abs(guess - prevGuess) > TOLERANCE);
    
    cout << "The square root is: " << fixed << setprecision(4) << guess << endl;
    cout << "The product " << fixed << setprecision(4) << guess << " * " << guess << " is " << fixed << setprecision(0) << (guess * guess) << endl;
    cout << "Press enter to continue...";
    cin.ignore();
    cin.get();
    
    return 0;
}
