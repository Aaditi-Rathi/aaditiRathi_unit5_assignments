#include <iostream>
using namespace std;

template <typename T>
T cube(T num) 
{
    if (num == 0)
        throw "Number is zero!";
    return num * num * num;
}

int main() 
{
    try 
    {
        cout << cube(3) << endl;
        cout << cube(2.5f) << endl;
        cout << cube(0) << endl;
    } 
    catch (const char* msg) 
    {
        cout << msg;
    }
    return 0;
}