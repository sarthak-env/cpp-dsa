// Problem: Take a number and print whether it’s positive, negative, or zero
// Phase: 1 - Conditionals 
// Level: 1 [Q1]

#include<iostream>
using namespace std;

int main(){
    int num;

    cout<<"What's the number?: "<<endl;
    cin>>num;
    
    if(num<0){
        cout<<"The number "<<num<<" is a negative number"<<endl;
    }
    else if(num>0){
        cout<<"The number "<<num<<" is a positive number"<<endl;
    }
    else{
        cout<<"The number "<<num<<" is a zero"<<endl;
    }

    return 0;

}