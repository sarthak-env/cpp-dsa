// Problem: Print the reverse of a given number.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q2]

#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int num, reversed_num=0;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 0;
    }

    int temp=num;
    num=abs(num); //converting negatives into positives (fixed the "negative num count is zero" problem)

    if(num<10){
        cout<<"Please enter a number which as ttwo gigits or more to reverse it \n";
        return 1;
    }

    while(num>0){
        int lastDigit = num % 10; //extract the last digit
        reversed_num=(reversed_num * 10) + lastDigit; //put the last digit at the end of the revversed number
        num=num/10; //remove the last digit
    }

    if(temp<0){ // Restore the negative sign if there was any
        reversed_num=-reversed_num;
    }

    cout<<"The reverse of "<<temp<<" is "<<reversed_num<<"\n";

    return 0;
}