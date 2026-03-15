#include <iostream>
#include "swap.h"
using namespace std;



int main()
{   
    int a = 10, b = 20;
    cout << "Welcome Vscode" << endl;
    cout<<"before swap" << endl;
    cout<<"a = " << a << endl;
    cout<<"b = " << b << endl;
    swap(a,b);
    cout<<"after swap" << endl;
    cout<<"a = " << a <<endl;
    cout<<"b = " << b << endl;
    return 0;
}