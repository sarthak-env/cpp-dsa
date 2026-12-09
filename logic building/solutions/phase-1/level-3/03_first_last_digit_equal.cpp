// Problem: Take a 4-digit number and check if the first and last digits are equal.
// Phase: 1 - Conditionals
// Level: 3 [Q3]

#include <iostream>
#include <cctype>
#include<string>
using namespace std;

int main() {
    string num;

    cout<<"Enter a four digit number: ";
    cin>>num;

    if(num.length()==4 && (isdigit(num[0]) && isdigit(num[1]) && isdigit(num[2]) && isdigit(num[3])) && num[0] != '0'){
        int number=stoi(num);

        int thousands=number/1000;
        int ones = number%10;
        
        if(thousands==ones){
            cout<<"The first and the last digit are equal \n";
        }
        else{
            cout<<"The first and the last digit are not equal \n";
        }
    }
    else{
        cout<<"Please enter a four digit number \n";
    }

    return 0;
}