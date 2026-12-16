// Problem: Print all prime numbers between 1 and 100.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q7]

#include<iostream>
using namespace std;

int main(){
    for(int number =2; number<=100; number++){ //outer loop: checks for all numbers from two to hundred
        bool is_prime=true; //initially considered that all numbers are prime

        for(int divisor=2; divisor*divisor<=number; divisor++){ //inner loop: checks condition till the sqrt of the input number
            if(number%divisor==0){
                is_prime=false;
                break;
            }
            if(is_prime){
                cout<<number<<"\n";
            }
        }
    }
    
    return 0;
}