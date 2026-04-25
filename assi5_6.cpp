#include <iostream>
using namespace std;

template <typename T>
T minVal(T a, T b) 
{
    if (a < 0 && b < 0)
        throw "Both values negative!";
    return (a < b) ? a : b;
}

int main() {
    try {
        cout << minVal(10, 5) << endl;
        cout << minVal(2.5, 3.5) << endl;
        cout << minVal(-2, -3) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}