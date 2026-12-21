// Problem: Print a triangle of stars that grows from 1 to n and then shrinks from n back to 1 (the widest row appears twice).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q23]

#include<iostream>
using namespace std;

int main(){
    int rows;

    cout<<"How many rows would you like?: ";
    cin>>rows;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    if(rows<=0){
        cout<<"Please enter a number greater than 0.\n";
        return 1;
    }

    for(int i=1; i<=rows; i++){
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<"\n";
    }

    for(int i=rows; i>=1; i--){
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<"\n";
    }

    return 0;
}
