#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "handgun.h"
#include <iostream>
using namespace std;

Handgun::Handgun() : Gun() {
    grips = "";
    sights = "";
    laser = false;
}

Handgun::Handgun(string m, string c, string g, string s, bool l) : Gun(m, c) {
    grips = g;
    sights = s;
    laser = l;
}

void Handgun::print() {
    Gun::print();
    cout << ", " << grips << " grips";
    if (laser) {
        cout << ", laser";
    } else {
        cout << ", no laser";
    }
    cout << ", " << sights;
}
