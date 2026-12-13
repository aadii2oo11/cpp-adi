#include <iostream>
using namespace std;
int input(int marks[], int n);
int output(int marks[], int n);
int main()
{
    cout<<"Enter the number of elements: ";
    int n;
    cin >>n;
    int marks[n];
    input(marks,n);
    output(marks,n);
    return 0;
}
int input(int marks[], int n){
    cout<<"Enter the elements of the array: ";
    for (int i=0;i<n;i++){
        cin>>marks[i];
    }
    return 0;
}
    int output(int marks[], int n){
        cout<<"The array is: {";
        for (int i=0;i<n;i++){
            cout <<marks[i]<<",";
        }
        cout<<"}";
        return 0;
    }