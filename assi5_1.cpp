#include <iostream>
using namespace std;

template <typename T>
T multiply(T a, T b) 
{
    if (a < 0 || b < 0)
        throw "Negative value!";
    return a * b;
}

int main() 
{
    try {
        cout << multiply(5, 3) << endl;
        cout << multiply(2.5f, 4.0f) << endl;
        cout << multiply(-2, 3) << endl;
    } 
    catch (const char* msg) 
    {
        cout <<"Exception caught."<< msg;
    }
    return 0;
}