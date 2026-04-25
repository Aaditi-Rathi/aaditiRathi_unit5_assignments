#include <iostream>
using namespace std;

template <typename T>
T maxVal(T a, T b) 
{
    if (a == b)
        throw "Values are equal!";
    return (a > b) ? a : b;
}

int main() 
{
    try {
        cout << maxVal(10, 20) << endl;
        cout << maxVal(5.5f, 2.2f) << endl;
        cout << maxVal(5, 5) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}