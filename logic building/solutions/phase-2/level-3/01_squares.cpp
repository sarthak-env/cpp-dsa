// Problem: Print the squares of numbers from 1 to n.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q1]

#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Squares up to the number?: ";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num<1){ // if the input is negative or zero (REJECT!)
        cout<<"Please enter a positive number \n";
        return 1;
    }

    for(int i=1; i<=num; i++){ //if the input is positive
        cout<<i*i<<"\n";
    }

    return 0;
}