#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "gun.h"
#include <iostream>
using namespace std;

Gun::Gun() {
    manufacturer = "";
    caliber = "";
}

Gun::Gun(string m, string c) {
    manufacturer = m;
    caliber = c;
}

void Gun::print() {
    cout << manufacturer << ", " << caliber;
}
