#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef REVOLVER_H
#define REVOLVER_H

#include "handgun.h"
using namespace std;

class Revolver : public Handgun {
private:
    bool singleAction;
    int numberOfRounds;
    
public:
    Revolver();
    Revolver(string m, string c, string g, string s, bool l, bool sa, int rounds);
    
    void setSingleAction(bool sa) { singleAction = sa; }
    void setNumberOfRounds(int rounds) { numberOfRounds = rounds; }
    
    bool getSingleAction() { return singleAction; }
    int getNumberOfRounds() { return numberOfRounds; }
    
    void print();
};

#endif
