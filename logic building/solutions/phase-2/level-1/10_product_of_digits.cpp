// Problem: Print the product of digits of a given number.
// Phase: 2 - Loops & Patterns
// Level: 1 [Q10]

#include <iostream>
using namespace std;

int main(){
    long long num;
    cout<<"What's the number? ";
    cin>>num;

    long long original=num; 

    if(num<0){
        num=-num; 
    }
        
    long long product=1;        

    do {
        int digit=num % 10;
        product*=digit;
        num/=10;
    } while(num != 0);

    cout<<"The product of digits of "<<original<<" is "<<product<<"\n";

    return 0;
}
