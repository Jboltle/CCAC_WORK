#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef GUN_H
#define GUN_H

#include <string>
using namespace std;

class Gun {
private:
    string manufacturer;
    string caliber;
    
public:
    Gun();
    Gun(string m, string c);
    
    void setManufacturer(string m) { manufacturer = m; }
    void setCaliber(string c) { caliber = c; }
    
    string getManufacturer() { return manufacturer; }
    string getCaliber() { return caliber; }
    
    virtual void print();
};

#endif
