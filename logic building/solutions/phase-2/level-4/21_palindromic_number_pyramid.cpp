// Problem: Print a centered number pyramid that goes up and then back down in each row (1 / 121 / 12321 / 1234321 / 123454321).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q21]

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
        for(int j=1; j<=rows-i; j++){
            cout<<" ";
        }
        for(int k=1; k<=i; k++){
            cout<<k;
        }
        for(int l=i-1; l>=1; l--){
            cout<<l;
        }

        cout<<"\n";
    }

    return 0;
}