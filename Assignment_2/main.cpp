#pragma warning(disable: 4996)
#include<string>
#include<stdlib.h>
#include<time.h>
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.141592;
    const double WATER_WEIGHT = 62.4; //predefined var
    double radius;
    double weight;
    double volume;
    double buoyantForce;
    int recalculate;
    
    cout << "This program computes Buoyant Force in water given sphere radius." << endl;
    cout << "Based on the weight of the sphere, it determines whether the sphere floats or sinks." << endl;
    cout << endl;
    
    do {
        cout << "Enter the radius of the sphere." << endl;
        cin >> radius;
        cout << "You entered " << radius << endl;
        cout << endl;
        
        cout << "Enter the weight of the sphere." << endl;
        cin >> weight;
        cout << "You entered " << weight << endl;
        
        volume = (4.0 / 3.0) * PI * radius * radius * radius;
        
        buoyantForce = volume * WATER_WEIGHT;
        
        cout << "Buoyant Force = " << fixed << setprecision(2) << buoyantForce << endl;
        
        if (buoyantForce >= weight) {
            cout << "It floats!" << endl;
        } else {
            cout << "It sunk..." << endl;
        }
        
        cout << "Recalculate? (1 = yes, 0 = exit)" << endl;
        cin >> recalculate;
        cout << endl;
        
    } while (recalculate == 1);
    
    cout << "Press any key to continue . . .";
    cin.ignore();
    cin.get();
    
    return 0;
}
