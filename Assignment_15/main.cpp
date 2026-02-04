#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "revolver.h"
#include "pistol.h"
#include <iostream>
using namespace std;

int main() {
    const int numGuns = 2;
    Gun* gunCabinet[numGuns];
    
    gunCabinet[0] = new Revolver("Smith & Wesson", "0.357", "hoague", "Trijicon", true, false, 6);
    gunCabinet[1] = new Pistol("Glock", ".40", "synthetic", "3 dot", false, true);
    
    cout << "My Gun Cabinet Contains:" << endl;
    for (int i = 0; i < numGuns; i++) {
        gunCabinet[i]->print();
    }
    
    // Clean up
    for (int i = 0; i < numGuns; i++) {
        delete gunCabinet[i];
    }
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
