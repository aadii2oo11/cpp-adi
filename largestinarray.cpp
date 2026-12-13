#include <iostream>
using namespace std;
int main()
{
    int arr[6]={1,3,5,72,11,55};
    int largest = arr[0];
    for (int i = 0; i < 5; i++)
    {
        
        if ((arr[i]>arr[i+1])&&(arr[i]>largest)){
        largest=arr[i];
        }
        else if ((arr[i+1]>arr[i])&&(arr[i+1]>largest)){
        largest=arr[i+1];
        }
        else{
            largest=largest;
        }


    }
    cout<<"The largest number in the array is: "<<largest<<endl;
    return 0;
}