#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b) 
{
    T sum = a + b;
    if (sum > 100)
        throw "Sum exceeds 100!";
    return sum;
}

int main() 
{
    try {
        cout << add(40, 50) << endl;
        cout << add(20.5f, 30.5f) << endl;
        cout << add(80, 30) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}