// Problem: Check if a number is prime or not.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q8]

#include<iostream>
using namespace std;

int main(){
    int num;
    bool is_prime=true;
    cout<<"What's the number?: ";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num<=1){
        is_prime=false;
    }
    else{
        for(int divisor=2; divisor*divisor<=num; divisor++){ //inner loop: checks condition till the sqrt of the input number
            if(num%divisor==0){
                is_prime=false;
                break;
            }
        }
    }

    if(is_prime){
        cout<<"The number "<<num<<" is a Prime number \n";
    }
    else{
        cout<<"The number "<<num<<" is not a Prime number \n";
    }
    
    return 0;
}