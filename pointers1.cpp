#include <iostream>
using namespace std;
int main()
{
int maxsum= INT64_MIN; 
   int arr[8]={1,2,3,4,5,6,7,8};
   int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        int sum=0;
        for(int k=i;k<j;k++){
              sum+=arr[k];
              
            }
            cout<<sum<<" ,";
            maxsum=max(maxsum,sum);
            
        }
        cout<<endl;  
    }
    cout<<"Max sum is"<<maxsum<<endl;
    
    return 0;
}