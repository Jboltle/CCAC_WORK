#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <stack>
#include <cstdio>
using namespace std;

int main() {
    stack<char> charStack;
    int go = 1;
    char* s = (char*)malloc(80);
    
    cout << "This program reverses a string using the STL stack" << endl;
    
    while (go == 1) {
        cout << "Enter your string of less than 80 characters followed by an Enter" << endl;
        cin.getline(s, 81, '\n');
        
        // Push all characters onto stack
        for (int i = 0; s[i] != '\0'; i++) {
            charStack.push(s[i]);
        }
        
        // Pop and display
        while (!charStack.empty()) {
            cout << charStack.top();
            charStack.pop();
        }
        cout << endl;
        
        cout << "Enter another? 1 = continue. Anything else to stop" << endl;
        cin >> go;
        getchar(); // Clear the buffer after cin >> go
    }
    
    free(s);
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
