#include <iostream>
using namespace std;

template <typename T>
T average(T a, T b) 
{
    if (a < 0 || b < 0)
        throw "Negative value!";
    return (a + b) / 2;
}

int main() 
{
    try {
        cout << average(10, 20) << endl;
        cout << average(5.5, 4.5) << endl;
        cout << average(-2, 3) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}