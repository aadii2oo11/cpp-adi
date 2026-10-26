#include <iostream>
using namespace std;
int main()
{
    int a=3;
    int* b=&a;
    cout <<"value stored at address of a " << *b << endl;
    cout <<"address of variable a: " << b << endl;
    cout <<"address of pointer: " << &b << endl;
    return 0;
}