#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include "counter.h"
#include <iostream>
using namespace std;

// Initialize static variable
int Counter::totalOperations = 0;

Counter::Counter() {
    count = 0;
}

Counter::Counter(int initialValue) {
    count = initialValue;
}

void Counter::display() {
    cout << "Current count: " << count << endl;
    cout << "total increments and decrements " << totalOperations << endl;
}

void Counter::inc() {
    count++;
    totalOperations++;
}

void Counter::dec() {
    count--;
    totalOperations++;
}
