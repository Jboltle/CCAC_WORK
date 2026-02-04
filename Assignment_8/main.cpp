#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "money.h"
#include <iostream>
using namespace std;

int main() {
    Money yourAmount;
    Money myAmount(10, 9);
    
    cout << "Enter an amount of money starting with a \"$\": ";
    cin >> yourAmount;
    
    cout << "Your amount is " << yourAmount << endl;
    cout << "My amount is " << myAmount << endl;
    
    cout << "One of us is richer." << endl;
    if (yourAmount > myAmount) {
        cout << "You have more money than me." << endl;
    } else {
        cout << "I have more money than you." << endl;
    }
    
    Money tenPercent = yourAmount.percentage(10);
    cout << "10% of your money is: $" << tenPercent << endl;
    
    Money sum = yourAmount + myAmount;
    cout << yourAmount << " + " << myAmount << " equals " << sum << endl;
    
    Money diff = yourAmount - myAmount;
    cout << yourAmount << " - " << myAmount << " equals " << diff << endl;
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
