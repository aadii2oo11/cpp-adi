#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout <<"Enter your choice \n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    int choice;
    cin >>choice;
    if (choice==1){
        cout << "Addition of " << a << " and " << b << " is: " << a + b;
    }
    else if (choice==2){
        cout << "Subtraction of " << a << " and " << b << " is: " << a - b;
    }
    else if (choice==3){
        cout << "Multiplication of " << a << " and " << b << " is: " << a * b;
    }
    else if (choice==4){
        if (b!=0){
            cout << "Division of " << a << " and " << b << " is: " << a / b;
        }
        else{
            cout<<"Division by zero is not allowed.";
        }
    }
    else{
        cout<<"Invalid choice.";
    }

    return 0;
}