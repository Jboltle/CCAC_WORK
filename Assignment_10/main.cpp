#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <iomanip>
using namespace std;

// Part 2: Deep Copy Class
class WrapArrayDeep {
private:
    char* pch;
    
public:
    WrapArrayDeep() {
        pch = new char[5];
        *pch = 97;      // 'a'
        *(pch + 1) = 98;  // 'b'
        *(pch + 2) = 99;  // 'c'
        *(pch + 3) = 100; // 'd'
        *(pch + 4) = 101; // 'e'
    }
    
    WrapArrayDeep(const WrapArrayDeep& wad) {
        pch = new char[5];
        for (int i = 0; i < 5; i++) {
            pch[i] = wad.pch[i];
        }
    }
    
    ~WrapArrayDeep() {
        cout << "calling destructor for WrapArrayDeep" << endl;
        delete[] pch;
    }
    
    void print() {
        for (int i = 0; i < 5; i++) {
            cout << pch[i];
            if (i < 4) cout << " ";
        }
        cout << endl;
    }
    
    void change() {
        pch[0] = '{';
        pch[1] = '|';
        pch[2] = '}';
        pch[3] = '~';
        pch[4] = 127; // ASCII 127 for the box character
    }
    
    char* getPch() { return pch; }
};

// Part 2: Shallow Copy Class
class WrapArrayShallow {
private:
    char* pch;
    
public:
    WrapArrayShallow() {
        pch = new char[5];
        pch[0] = 'a';
        pch[1] = 'b';
        pch[2] = 'c';
        pch[3] = 'd';
        pch[4] = 'e';
    }
    
    WrapArrayShallow(const WrapArrayShallow& was) {
        // Shallow copy - just point to the same memory
        pch = was.pch;
    }
    
    ~WrapArrayShallow() {
        cout << "calling destructor for WrapArrayShallow" << endl;
        delete[] pch;
    }
    
    void print() {
        for (int i = 0; i < 5; i++) {
            cout << *(pch + i);
            if (i < 4) cout << " ";
        }
        cout << endl;
    }
    
    void change() {
        pch[0] = '{';
        pch[1] = '|';
        pch[2] = '}';
        pch[3] = '~';
        pch[4] = 127;
    }
    
    char* getPch() { return pch; }
};

int main() {
    // Part 1: Pointer demonstration
    int i = 7;
    int* pi = &i;
    int** ppi = &pi;
    
    cout << " this program section uses 3 variables" << endl;
    cout << " i = 7, pi a pointer to i and ppi a pointer to pi" << endl;
    cout << endl;
    
    cout << " pi = " << hex << pi << endl;
    cout << " dereference pi " << dec << *pi << endl;
    cout << " address of pi " << hex << &pi << endl;
    cout << " address of i " << hex << &i << endl;
    cout << endl;
    
    cout << " ppi = " << hex << ppi << endl;
    cout << " dereference of ppi " << hex << *ppi << endl;
    cout << " address of ppi " << hex << &ppi << endl;
    cout << " double dereference of ppi" << endl;
    cout << dec << **ppi << endl;
    cout << endl;
    
    // Part 2: Deep Copy
    cout << " this section instantiates a wrapper class for a dynamic array of 5 elements" << endl;
    WrapArrayDeep wad1;
    cout << "WrapArrayDeep 1" << endl;
    wad1.print();
    
    WrapArrayDeep wad2(wad1);
    cout << "WrapArrayDeep 2 created using the copy constructor on 1" << endl;
    wad2.print();
    
    wad1.change();
    cout << "after changing the contents of WrapArrayDeep 1, 1 and 3 =" << endl;
    wad1.print();
    wad2.print();
    cout << endl;
    
    // Part 2: Shallow Copy
    cout << "Now doing the same thing with WrapArrayShallow" << endl;
    cout << endl;
    
    WrapArrayShallow was1;
    cout << "wrapArrayShallow 1" << endl;
    was1.print();
    
    WrapArrayShallow was2(was1);
    cout << "wrapArrayShallow 2 created using the copy constructor on 1" << endl;
    was2.print();
    
    was1.change();
    cout << "after changing the contents of WrapArrayShallow 1, 1 and 3 =" << endl;
    was1.print();
    was2.print();
    cout << endl;
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
