#include <iostream>
#include <climits>
using namespace std;
int largest(int arr[], int n);
int main()
{   int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int array[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }

    cout << "The second largest element is: " << largest(array, n) << endl;

    return 0;
}
int largest(int arr[], int n)
{
    int max = INT_MIN;
    int secondMax = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            secondMax = max;
            max = arr[i];
        }
        else if (arr[i] > secondMax && arr[i] != max)
        {
            secondMax = arr[i];
        }
    }
    return secondMax;
}