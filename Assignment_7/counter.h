#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#ifndef COUNTER_H
#define COUNTER_H

class Counter {
private:
    int count;
    static int totalOperations;
    
public:
    Counter();
    Counter(int initialValue);
    void display();
    void inc();
    void dec();
    static int getTotalOperations() { return totalOperations; }
};

#endif
