#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "revolver.h"
#include "pistol.h"
#include <iostream>
using namespace std;

int main() {
    Revolver rev("Smith & Wesson", "0.357", "hoague", "Trijicon", true, false, 6);
    rev.print();
    
    Pistol pis("Glock", "9mm", "manufacturers", "3 dot", false, true);
    pis.print();
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
