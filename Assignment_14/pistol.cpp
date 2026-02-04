#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "pistol.h"
#include <iostream>
using namespace std;

Pistol::Pistol() : Handgun() {
    semiauto = false;
}

Pistol::Pistol(string m, string c, string g, string s, bool l, bool sa) 
    : Handgun(m, c, g, s, l) {
    semiauto = sa;
}

void Pistol::print() {
    cout << "Pistol: " << getManufacturer() << ", " << getCaliber();
    if (semiauto) {
        cout << ", semi-auto";
    }
    cout << ", " << getGrips() << " grips";
    if (getLaser()) {
        cout << ", laser";
    } else {
        cout << ", no laser";
    }
    cout << ", " << getSights() << endl;
}
