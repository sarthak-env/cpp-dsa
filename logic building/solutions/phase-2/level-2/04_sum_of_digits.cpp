// Problem: Find the sum of digits of a number.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q4]

#include<iostream>
#include <cstdlib>
using namespace std;

int main(){
    int num, sum=0;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    int temp=num;
    num=abs(num); //converting negatives into positives

    while(num>0){
        int digit=num%10; //get the last digit
        sum=sum+digit; //add the last digit
        num=num/10; //remove the last digit
    }
    cout<<"The sum of digits of the number "<<temp<<" is "<<sum<<"\n";

    return 0;
}