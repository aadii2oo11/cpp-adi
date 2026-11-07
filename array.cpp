#include <iostream>
using namespace std;
int main()
{
    cout<<"Enter the number of elements: ";
    int n;
    cin >>n;
    int marks[n];

        for (int i=0;i<n;i++){
        cout<<"Enter the element "<<i+1<<": ";  
    cin >>marks[i];
        }
        cout<<"The array is: {";
        for (int i=0;i<n;i++){
    cout <<marks[i]<<",";
        }
        cout<<"}";
    return 0;
}