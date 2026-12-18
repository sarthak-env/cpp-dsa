// Problem: Print n stars on the same line.
// Phase: 2 - Loops & Patterns
// Level: 4 [Q3]

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"How many stars  would you like to print?: ";
    cin>>n;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(n<=0){
        cout<<"Please enter a number greater than 0 \n";
    }
    else{
        for(int i=1; i<=n; i++){
            cout<<"*";
        }
    }

    return 0;
}
