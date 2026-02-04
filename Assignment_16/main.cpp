#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <string>
using namespace std;

template <class T>
int binarySearch(T arr[], int size, T target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1; // Not found
}

int main() {
    // Integer test
    int intArr[] = {0, 1, 1, 2, 3, 5, 6, 13, 21, 32, 55};
    int intSize = 11;
    
    cout << "Integer test array contains:" << endl;
    for (int i = 0; i < intSize; i++) {
        cout << intArr[i] << " ";
    }
    cout << endl;
    
    int testInts[] = {-1, 0, 1, 2, 3, 4, 5, 6, 7};
    int numTestInts = 9;
    
    for (int i = 0; i < numTestInts; i++) {
        int index = binarySearch(intArr, intSize, testInts[i]);
        if (index == -1) {
            cout << testInts[i] << " is not in the array." << endl;
        } else {
            cout << testInts[i] << " is at index " << index << endl;
        }
    }
    
    cout << endl;
    
    // String test
    string strArr[] = {"head", "knees", "shoulders", "toes"};
    int strSize = 4;
    
    cout << "String test array contains:" << endl;
    for (int i = 0; i < strSize; i++) {
        cout << strArr[i] << " ";
    }
    cout << endl;
    
    string testStrs[] = {"elbows", "knees"};
    int numTestStrs = 2;
    
    for (int i = 0; i < numTestStrs; i++) {
        int index = binarySearch(strArr, strSize, testStrs[i]);
        if (index == -1) {
            cout << testStrs[i] << " is not in the array." << endl;
        } else {
            cout << testStrs[i] << " is at index " << index << endl;
        }
    }
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
