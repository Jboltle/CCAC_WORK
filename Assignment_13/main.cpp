#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <cmath>
using namespace std;

int moveCount = 0;

void towersOfHanoi(int n, int source, int target, int temp) {
    if (n == 1) {
        cout << "from " << source << " to " << target << endl;
        moveCount++;
    } else {
        towersOfHanoi(n - 1, source, temp, target);
        cout << "from " << source << " to " << target << endl;
        moveCount++;
        towersOfHanoi(n - 1, temp, target, source);
    }
}

int main() {
    int numDisks;
    int continueGame;
    
    do {
        moveCount = 0;
        
        cout << "enter number of disks" << endl;
        cin >> numDisks;
        
        cout << "source 1 target 2 temporary 3" << endl;
        towersOfHanoi(numDisks, 1, 2, 3);
        
        int powerOf2 = (int)pow(2, numDisks);
        cout << "2 to the " << numDisks << " power = " << powerOf2 << endl;
        cout << "Number of moves " << moveCount << endl;
        cout << endl;
        
        cout << " Continue? (1=yes 0=no)" << endl;
        cin >> continueGame;
        
    } while (continueGame == 1);
    
    return 0;
}
