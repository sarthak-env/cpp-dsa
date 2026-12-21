// Problem: Print a triangle of consecutive alphabets (A / B C / D E F / G H I J / K L M N O).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q16]

#include<iostream>
using namespace std;

int main(){
    int rows;
    char ch='A';

    cout<<"How many rows would you like?: ";
    cin>>rows;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    for(int i=1; i<=rows; i++){
        for(int j=1; j<=i; j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<"\n";
    }

    return 0;
}