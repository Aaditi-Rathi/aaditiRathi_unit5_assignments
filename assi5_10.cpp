#include <iostream>
#include <cmath>
using namespace std;

template <typename T>
T power(T a, T b) 
{
    if (b < 0)
        throw "Negative exponent!";
    return pow(a, b);
}

int main() 
{
    try {
        cout << power(2, 3) << endl;
        cout << power(2.5, 2.0) << endl;
        cout << power(2, -1) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}