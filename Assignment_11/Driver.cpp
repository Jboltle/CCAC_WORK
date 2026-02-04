#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "f.h"
#include "g.h"
#include <iostream>
using namespace std;

int main() {
    f::hello();
    g::hello();
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
