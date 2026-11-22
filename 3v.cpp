#include <iostream>
using namespace std;
void sum(int a, int b);
int main()
{int a,b;
    cout<<"Enter the value of a and b"<<endl;
    cin>>a>>b;
    cout<<"The sum differencce and the average of the two numbers is: "<<endl;
    sum(a,b);
    return 0;
}
void sum(int a, int b){
    int s = a + b;
    int d = a - b;
    double avg = (a + b) / 2.0;
    cout<<"Sum: "<<s<<endl;
    cout<<"Difference: "<<d<<endl;
    cout<<"Average: "<<avg<<endl;
}