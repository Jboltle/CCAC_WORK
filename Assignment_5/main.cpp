#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

int main() {
    srand(time(NULL));
    
    int a[20];
    int counts[11] = {0}; //predefined var
    int tryAgain;
    
    cout << "This program generates random numbers and tabulates the results" << endl;
    cout << endl;
    
    do {
        for (int i = 0; i < 20; i++) {
            a[i] = (rand() % 10) + 1;
        }
        
        sort(a, a + 20);
        
        cout << " Original List Sorted:" << endl;
        for (int i = 0; i < 20; i++) {
            cout << "a[" << setw(2) << i << "]  " << a[i] << endl;
        }
        cout << endl;
        
        for (int i = 0; i < 11; i++) {
            counts[i] = 0;
        }
        
        for (int i = 0; i < 20; i++) {
            counts[a[i]]++;
        }
        
        // Display counts
        cout << "  N Count" << endl;
        for (int i = 1; i <= 10; i++) {
            cout << " " << setw(2) << i << ":  " << counts[i] << endl;
        }
        
        cout << "Try Again? (1 = yes, 0 = exit)" << endl;
        cin >> tryAgain;
        cout << endl;
        
    } while (tryAgain == 1);
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
