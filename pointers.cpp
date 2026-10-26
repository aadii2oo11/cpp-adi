#include <iostream>
using namespace std;
int main()
{
    int a=3;
    int* b=&a;
    cout <<"without star: " << *b << endl;
    cout <<"with star: " << b << endl;
    return 0;
}