#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "revolver.h"
#include <iostream>
using namespace std;

Revolver::Revolver() : Handgun() {
    singleAction = false;
    numberOfRounds = 0;
}

Revolver::Revolver(string m, string c, string g, string s, bool l, bool sa, int rounds) 
    : Handgun(m, c, g, s, l) {
    singleAction = sa;
    numberOfRounds = rounds;
}

void Revolver::print() {
    cout << "Revolver: " << getManufacturer() << ", " << getCaliber() 
         << ", " << numberOfRounds << " shot, ";
    if (singleAction) {
        cout << "single action";
    } else {
        cout << "double action";
    }
    cout << ", " << getGrips() << " grips";
    if (getLaser()) {
        cout << ", laser";
    } else {
        cout << ", no laser";
    }
    cout << ", " << getSights() << endl;
}
