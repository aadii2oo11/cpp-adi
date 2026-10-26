#include <iostream>
using namespace std;
int main()
{
    int a=3;
    int* b=&a;
    int** c=&b;
    cout <<"value stored at address of a " << *b << endl;
    cout <<"address of variable a: " << b << endl;
    cout <<"address of pointer: " << &b << endl;
    cout <<"address of pointer to pointer: " << &c << endl;
    cout <<"value stored at address of pointer to pointer: " << **c << endl;
    cout <<"address of pointer to pointer: " << c << endl;
    return 0;
}