#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, string> ssnMap;
    
    // Insert entries
    ssnMap["123-45-6789"] = "John Smith";
    ssnMap["123-45-6790"] = "Paul Brown";
    ssnMap["123-45-6791"] = "Mary Smith";
    ssnMap["123-45-6792"] = "Lisa Brown";
    
    cout << "Person 123-45-6790: " << ssnMap["123-45-6790"] << endl;
    cout << "Person 123-45-6791: " << ssnMap["123-45-6791"] << endl;
    cout << "Person 123-45-6789: " << ssnMap["123-45-6789"] << endl;
    cout << "Person 123-45-6792: " << ssnMap["123-45-6792"] << endl;
    cout << endl;
    
    cout << "Iterating through list..." << endl;
    map<string, string>::iterator it;
    for (it = ssnMap.begin(); it != ssnMap.end(); it++) {
        string ssn = it->first;
        string ssnNoDashes = "";
        for (int i = 0; i < ssn.length(); i++) {
            if (ssn[i] != '-') {
                ssnNoDashes += ssn[i];
            }
        }
        cout << ssnNoDashes << ": " << it->second << endl;
    }
    cout << endl;
    
    string searchName = "John Brown";
    bool found = false;
    string foundSSN = "";
    
    for (it = ssnMap.begin(); it != ssnMap.end(); it++) {
        if (it->second == searchName) {
            found = true;
            foundSSN = it->first;
            break;
        }
    }
    
    if (!found) {
        cout << searchName << " not found" << endl;
    } else {
        string ssnNoDashes = "";
        for (int i = 0; i < foundSSN.length(); i++) {
            if (foundSSN[i] != '-') {
                ssnNoDashes += foundSSN[i];
            }
        }
        cout << searchName << " found " << ssnNoDashes << endl;
    }
    cout << endl;
            
    searchName = "Paul Brown";
    found = false;
    foundSSN = "";
    
    for (it = ssnMap.begin(); it != ssnMap.end(); it++) {
        if (it->second == searchName) {
            found = true;
            foundSSN = it->first;
            break;
        }
    }
    
    if (!found) {
        cout << searchName << " not found" << endl;
    } else {
        string ssnNoDashes = "";
        for (int i = 0; i < foundSSN.length(); i++) {
            if (foundSSN[i] != '-') {
                ssnNoDashes += foundSSN[i];
            }
        }
        cout << searchName << " found " << ssnNoDashes << endl;
    }
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
