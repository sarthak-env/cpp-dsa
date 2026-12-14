// Problem: Print the factorial of a given number.
// Phase: 2 - Loops & Patterns
// Level: 1 [Q9]

#include<iostream>
using namespace std;

int main(){
    int num;
    int factorial=1;
    cout<<"Enter a number (n) to calculate the factorial of that number: ";
    cin>>num;

    if(num<0){
        cout<<"Factorial is not defined for negative numbers \n";
    }
    else{
        for(int i=num; i>=1; i--){
            factorial*=i;
        }

        cout<<"The factorial of "<<num<<" is "<<factorial<<"\n";
    }

    return 0;
}