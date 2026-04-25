#include <iostream>
using namespace std;

template <typename T>
T modulus(T a, T b) {
    if (b == 0)
        throw "Division by zero!";
    return (int)a % (int)b;  
}

int main() {
    try {
        cout << "modulus(10, 3)"<< endl;
        cout << "modulus(5, 0)" << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}