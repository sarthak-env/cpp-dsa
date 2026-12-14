// Problem: Count the number of digits in a given number.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q1]

#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int num, counter=0;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 0;
    }

    int temp=num;
    num=abs(num); //converting negatives into positives (fixed the "negative num count is zero" problem)

    if(num==0){
        counter=1; //if the entered number is zero
    }

    while(num>0){
        counter+=1; //update the counter
        num=num/10; // remove the last digit and update the number

    }
    cout<<"The number "<<temp<<" has "<<counter<<" digits \n";

    return 0;
}