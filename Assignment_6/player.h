#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef PLAYER_H
#define PLAYER_H

#include <string>
using namespace std;

class Player {
private:
    string name;
    string password;
    int experience;
    string inventory[4];
    int x;
    int y;
    
public:
    // Constructors
    Player();
    Player(string n, string p, int exp, string inv[4], int xPos, int yPos);
    
    // Mutators
    void setName(string n) { this->name = n; }
    void setPassword(string p) { this->password = p; }
    void setExperience(int exp) { this->experience = exp; }
    void setInventory(string inv[4]);
    void setX(int xPos) { this->x = xPos; }
    void setY(int yPos) { this->y = yPos; }
    
    // Accessors
    string getName() { return name; }
    string getPassword() { return password; }
    int getExperience() { return experience; }
    string* getInv();
    int getX() { return x; }
    int getY() { return y; }
    
    // Display method
    void display();
};

#endif
