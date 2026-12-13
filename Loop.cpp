#include <iostream>
using namespace std;
int main(){
int n;
cout<<"Enter the value of n";
cin>>n;
cout<<"The pattern 1 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
    cout<<"The pattern 2 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=n;j++){
            cout<<i;
        }
        cout<<endl;
    }
    cout<<"The pattern 3 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=n;j++){
            cout<<j;
        }
        cout<<endl;
    }
     cout<<"The pattern 4 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
     cout<<"The pattern 5 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=n;j>=i;j--){
            cout<<"* ";
        }
        cout<<endl;
    }
    char ch='A';
       cout<<"The pattern 6 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<ch;
            ch=ch+1;
        }
        cout<<endl;
    }
    int num=1;
       cout<<"The pattern 7 is: "<<endl;
    for (int i=1; i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<num;
            num=num+1;
        }
        cout<<endl;
    }
        cout<<endl;

        char sub='a';
        cout<<"The pattern 7 is: "<<endl;
        for (int i=0;i<=n;i++){
            for(int j=0;j<=i;j++){
                cout<<sub;
                sub++;

            }
            cout<<endl;
        }
    
return 0;
}