#include <iostream>
using namespace std;
int main()
{
    int i,j,n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    cout<<"The inverted star pattern is: "<<endl;
    
for(i=1;i<n;i++){
        for(j=n;j>=1;j--){
            if(j<=i){
                cout<<"*"<<" ";
            }
            else{
                cout<<" "<<" ";
            }
        
            
    }
    cout<<endl;
}
    return 0;
}