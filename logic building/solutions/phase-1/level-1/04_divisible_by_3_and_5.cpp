// Problem: Check if a number is divisible by both 3 and 5.
// Phase: 1 - Conditionals
// Level: 1 [Q4]

#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"What's the number? \n";
    cin>>num;

    if(num%3==0&&num%5==0){
        cout<<"The number "<<num<<" is divisible by both 3 and 5 \n";
    }
    else if(num%3==0){
        cout<<"The number "<<num<<" is divisible by 3 \n";
    }
    else if(num%5==0){
        cout<<"The number "<<num<<" is divisible by 5 \n";
    }
    else{
        cout<<"The number "<<num<<" is not divisible by 3 or 5 \n";
    }

    return 0;
}