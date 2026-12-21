// Problem: Print a diamond of stars (a centered pyramid followed by an inverted centered pyramid).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q24]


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

    // Upper Half 
    for(int i=1; i<=rows; i++){
        for(int j=1; j<=rows-i; j++){
            cout<<" ";
        }
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }
        cout<<"\n";
    }

    // Lower Half
    for(int i=rows-1; i>=1; i--){
        for(int j=1; j<=rows-i; j++){
            cout<<" ";
        }
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }
        cout<<"\n";
    }

    return 0;
}
