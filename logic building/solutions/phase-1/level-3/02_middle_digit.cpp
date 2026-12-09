// Problem: Take a 3-digit number and determine if the middle digit is the largest, smallest, or neither.
// Phase: 1 - Conditionals
// Level: 3 [Q2]

#include <iostream>
#include <cctype>
#include<string>
using namespace std;

int main() {
    string num;

    cout<<"Enter a three digit number: ";
    cin>>num;

    if(num.length()==3 && isdigit(num[0]) && isdigit(num[1]) && isdigit(num[2]) && num[0] != '0'){
        int number=stoi(num);  

        int hundreds = number/100;
        int tens = (number/10)%10;
        int ones = number%10;
        
        if(tens>ones && tens>hundreds){
            cout<<"The middle digit "<<tens<<" is the largest \n";
        }
        else if(tens<ones && tens<hundreds) {
            cout<<"The middle digit "<< tens<<" is the smallest \n";
        }
        else{
            cout<<"The middle digit "<<tens<<" is neither largest nor smallest \n";
        }
    }
    else{
        cout<<"Please enter a three digit number \n";
    }

    return 0;
}
