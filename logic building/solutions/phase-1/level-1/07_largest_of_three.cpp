// Problem: Take three numbers and print the largest.
// Phase: 1 - Conditionals
// Level: 1 [Q7]

#include<iostream>
using namespace std;

int main(){
    int num1, num2, num3;

    cout<<"What's the first number? \n";
    cin>>num1;

    cout<<"What's the second number? \n";
    cin>>num2;

    cout<<"What's the third number? \n";
    cin>>num3;

    if(num1>=num2 && num1>=num3){
        cout<<num1<<" is largest number \n";
    }
    else if(num2>=num1 && num2>=num3){
        cout<<num2<<" is largest number \n";
    }
    else{
        cout<<num3<<" is largest number \n";
    }
    
    return 0;
}