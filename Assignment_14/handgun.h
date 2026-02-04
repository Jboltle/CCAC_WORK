#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef HANDGUN_H
#define HANDGUN_H

#include "gun.h"
#include <string>
using namespace std;

class Handgun : public Gun {
private:
    string grips;
    string sights;
    bool laser;
    
public:
    Handgun();
    Handgun(string m, string c, string g, string s, bool l);
    
    void setGrips(string g) { grips = g; }
    void setSights(string s) { sights = s; }
    void setLaser(bool l) { laser = l; }
    
    string getGrips() { return grips; }
    string getSights() { return sights; }
    bool getLaser() { return laser; }
    
    void print();
};

#endif
