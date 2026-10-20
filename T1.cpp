#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"Before swapping: a="<<a<<" b="<<b;
    c=a;
    a=b;
    b=c;
    cout<<"\nAfter swapping: a="<<a<<" b="<<b;    
    return 0;
}