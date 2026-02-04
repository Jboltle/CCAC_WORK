#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "player.h"
#include <iostream>
using namespace std;

int main() {
    cout << "This program generates three player objects and displays them." << endl;
    cout << endl;
    
    // Player 1
    string inv1[4] = {"sword", "shield", "food", "potion"};
    Player p1("Nematocyst", "obfuscator", 1098, inv1, 55689, 76453);
    p1.display();
    
    // Player 2
    string inv2[4] = {"sword of magic", "shield of power", "mana potion", "anti-fire potion"};
    Player p2("Omphaloskeps", "obstreperous", 11456, inv2, 12, 5108);
    p2.display();
    
    // Player 3
    string inv3[4] = {"axe of damage", "shield of warding", "strength potion", "healing potion"};
    Player p3("Tokamakfusion", "toroid", 15678, inv3, 99, 108);
    p3.display();
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
