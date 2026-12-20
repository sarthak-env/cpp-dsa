// Problem: Print consecutive numbers in a 7-row triangle, keeping only the last digit of each number (wraps from 9 to 0).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q14]

#include <iostream>
using namespace std;

int main(){
    int rows=7;
    int num=1;

    cout<<"How many rows would you like?: ";
    cin>>rows;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    for(int i=1; i<=rows; i++){
        for(int j=1; j<=i; j++){
            cout<<num % 10<<" ";
            num++;
        }
        cout<<"\n";
    }

    return 0;
}