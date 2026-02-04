#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "player.h"
#include <iostream>
using namespace std;

Player::Player() {
    name = "";
    password = "";
    experience = 0;
    x = 0;
    y = 0;
    for (int i = 0; i < 4; i++) {
        inventory[i] = "";
    }
}

Player::Player(string n, string p, int exp, string inv[4], int xPos, int yPos) {
    name = n;
    password = p;
    experience = exp;
    x = xPos;
    y = yPos;
    for (int i = 0; i < 4; i++) {
        inventory[i] = inv[i];
    }
}

void Player::setInventory(string inv[4]) {
    for (int i = 0; i < 4; i++) {
        inventory[i] = inv[i];
    }
}

string* Player::getInv() {
    return inventory;
}

void Player::display() {
    cout << "Player Info -" << endl;
    cout << "Name:       " << name << endl;
    cout << "Password:   " << password << endl;
    cout << "Experience: " << experience << endl;
    cout << "Inventory:" << endl;
    cout << "Position:   " << x << ", " << y << " " << endl;
    string* inv = getInv();
    for (int i = 0; i < 4; i++) {
        cout << inv[i] << endl;
    }
    cout << endl;
}
