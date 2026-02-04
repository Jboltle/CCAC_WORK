#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "counter.h"
#include <iostream>
using namespace std;

int main() {
    Counter c1;
    Counter c2(200);
    
    cout << "Current state of C1 (created with the default constructor)" << endl;
    c1.display();
    cout << "Current state of C2 (created as C2(200))" << endl;
    c2.display();
    
    // Increment c1 by 85
    for (int i = 0; i < 85; i++) {
        c1.inc();
    }
    cout << "Current state of C1 after 85 inc()" << endl;
    c1.display();
    
    // Decrement c2 by 242
    for (int i = 0; i < 242; i++) {
        c2.dec();
    }
    cout << "Current state of C2 after 242 dec()" << endl;
    c2.display();
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
