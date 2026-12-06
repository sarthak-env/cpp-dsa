// Problem: Take two numbers and print the larger one.
// Phase: 1 - Conditionals
// Level: 1 [Q6]

#include<iostream>
using namespace std;

int main(){
    int num1, num2;

    cout<<"What's the first number? \n";
    cin>>num1;

    cout<<"What's the second number? \n";
    cin>>num2;

    if(num1>num2){
        cout<<num1<<" is larger than "<<num2<<"\n";
    }
    else if(num2>num1){
        cout<<num2<<" is larger than "<<num1<<"\n";
    }
    else{
        cout<<"Both the numbers are the same \n";
    }
    
    return 0;
}