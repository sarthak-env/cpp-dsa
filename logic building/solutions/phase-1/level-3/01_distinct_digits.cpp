// Problem: Take a 3-digit number and check if all digits are distinct.
// Phase: 1 - Conditionals
// Level: 3 [Q1]

#include<iostream>
#include <cctype>
#include<string>
using namespace std;

int main(){
    string number_three_digits;
    
    cout<<"Enter a three-digit number: ";
    cin>>number_three_digits;

    if(number_three_digits.length()==3 && isdigit(number_three_digits[0]) && isdigit(number_three_digits[1]) && isdigit(number_three_digits[2])){
        if(number_three_digits[0] != number_three_digits[1] && number_three_digits[0] != number_three_digits[2] && number_three_digits[1] != number_three_digits[2]){
            cout<<"All three digits are distinct (different) \n";
        }
        else{
            cout<<"All the three digits are not distinct \n";
        }
    }
    else{
        cout<<"Please enter a valid three digit number \n";
    }

    return 0;
}