#include <iostream>
int fibonacci(int n);
using namespace std;
int main()
{
    int n;
    cout<<"enter the Number"<<endl;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cout<<fibonacci(i)<<",";
    }

    return 0;
}
int fibonacci(int n)
{
    if (n<=1)
        return n;
    else
        return (fibonacci(n-1) + fibonacci(n-2));
}