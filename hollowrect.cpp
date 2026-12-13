#include <iostream>
using namespace std;
int main()
{
    int i,n,j;
    cout<<"Enter the number of rows: ";
    cin>>n;
    cout<<"The hollow rectangle is: "<<endl;
    

for (i=0;i<n;i++){
    cout<<"*"<<" ";
    if((i==0)||(i==n-1)){
        for (j=0;j<n;j++){
            cout<<"*"<<" ";
        }
    }
    else{
        for(j=0;j<n;j++){
            cout<<" "<<" ";
        }
    }
    cout<<"*"<<endl;

    }

    return 0;
}