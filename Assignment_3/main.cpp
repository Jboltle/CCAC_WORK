#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <iomanip>
using namespace std;

int rollDie() {
    return (rand() % 6) + 1;
}

int main() {
    srand(time(NULL));
    
    int numRolls;
    int die1, die2, sum;
    int counts[13] = {0}; //predefined var
    int expected[13] = {0, 0, 1, 2, 3, 4, 5, 6, 5, 4, 3, 2, 1}; //predefined var
    int tryAgain;
    
    cout << "This program rolls two dice and tabulates the results." << endl;
    cout << endl;
    
    do {
        cout << "Please enter the number of rolls you want: ";
        cin >> numRolls;
        
        // Reset counts
        for (int i = 0; i < 13; i++) {
            counts[i] = 0;
        }
        
        // Roll dice
        for (int i = 0; i < numRolls; i++) {
            die1 = rollDie();
            die2 = rollDie();
            sum = die1 + die2;
            counts[sum]++;
        }

        int expectedForRolls[13];
        for (int i = 2; i <= 12; i++) {
            expectedForRolls[i] = (expected[i] * numRolls) / 36;
        }
        
        cout << "  Sum   #Rolled      Odds   %Error" << endl;
        for (int i = 2; i <= 12; i++) {
            double error = 0.0;
            if (expectedForRolls[i] > 0) {
                error = (abs(counts[i] - expectedForRolls[i]) * 100.0) / expectedForRolls[i];
            } else if (counts[i] > 0) {
                error = 100.0;
            }
            
            cout << "   " << setw(2) << i << ": " << setw(10) << counts[i] 
                 << " " << setw(10) << expectedForRolls[i] 
                 << " " << fixed << setprecision(4) << setw(10) << error << endl;
        }
        
        cout << "Try again? (1 = Yes, 0 = Exit)" << endl;
        cin >> tryAgain;
        
    } while (tryAgain == 1);
    
    return 0;
}
