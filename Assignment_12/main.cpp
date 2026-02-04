#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inStream;
    fstream inOutStream;
    string choice;
    string advice;
    string oldAdvice;
    
    while (true) {
        cout << "Read or write(r/w/stop)?" << endl;
        cin >> choice;
        
        if (choice == "stop") {
            break;
        }
        
        if (choice == "w") {
            // Try to open for reading first to check if file exists
            inStream.open("advice.txt");
            
            if (!inStream.fail()) {
                // File exists, read old advice
                getline(inStream, oldAdvice);
                inStream.close();
                
                // Open for writing (append mode)
                inOutStream.open("advice.txt", ios::out | ios::app);
                if (inOutStream.fail()) {
                    cout << "Could not open Advice File." << endl;
                    cout << "Assumption: first run - creating a new file..." << endl;
                    inOutStream.open("advice.txt", ios::in | ios::out | ios::trunc);
                }
            } else {
                // File does not exist, create it
                inStream.close();
                cout << "Could not open Advice File." << endl;
                cout << "Assumption: first run - creating a new file..." << endl;
                inOutStream.open("advice.txt", ios::in | ios::out | ios::trunc);
            }
            
            cout << "Enter your phrase for the next user:" << endl;
            cin.ignore();
            getline(cin, advice);
            
            inOutStream << advice << endl;
            inOutStream.flush();
            inOutStream.close();
        }
        
        if (choice == "r") {
            inStream.open("advice.txt");
            
            if (!inStream.fail()) {
                cout << "Old Advice:" << endl;
                getline(inStream, oldAdvice);
                cout << oldAdvice << endl;
                inStream.close();
                
                cout << "Enter your phrase for the next user:" << endl;
                getline(cin, advice);
                
                inOutStream.open("advice.txt", ios::out | ios::app);
                inOutStream << advice << endl;
                inOutStream.flush();
                inOutStream.close();
            } else {
                cout << "File does not exist." << endl;
            }
        }
    }
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
