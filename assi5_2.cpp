#include <iostream>
using namespace std;

template <typename T>
T subtract(T a, T b) 
{
    T result = a - b;
    if (result < 0)
        throw "Negative result!";
    return result;
}

int main() {
    try {
        cout << subtract(10, 5) << endl;
        cout << subtract(10.5, 2.5) << endl;
        cout << subtract(5, 10) << endl;
    } 
    catch (const char* msg) 
    {
        cout <<"Exception caught."<< msg;
    }
    return 0;
}