#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef PISTOL_H
#define PISTOL_H

#include "handgun.h"
using namespace std;

class Pistol : public Handgun {
private:
    bool semiauto;
    
public:
    Pistol();
    Pistol(string m, string c, string g, string s, bool l, bool sa);
    
    void setSemiauto(bool sa) { semiauto = sa; }
    bool getSemiauto() { return semiauto; }
    
    void print();
};

#endif
