// Problem: Check if a number is a perfect number (a positive integer that equals the sum of its positive proper divisor).
// Phase: 2 - Loops & Patterns
// Level: 2 [Q6]

#include<iostream>
using namespace std;

int main(){
    int num, sum=0;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num<1){ //for negative inputs
        cout<<"Perfect numbers must be non-negative integers \n";
        return 0;
    }

    for(int i=1; i<=num/2; i++){
        if(num%i==0){ //check if i is a factor
            sum=sum+i; //add the factor
        }
    }

    if(sum==num){
        cout<<"The number "<<num<<" is a Perfect Number \n";
    }
    else{
        cout<<"The number "<<num<<" isn't a Perfect Number \n";
    }

    return 0;
}