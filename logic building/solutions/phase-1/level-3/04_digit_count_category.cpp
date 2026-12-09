// Problem: Check whether a given integer is single-digit, double-digit, or multi-digit.
// Phase: 1 - Conditionals
// Level: 3 [Q4]

#include <iostream>
#include<cstdlib>
using namespace std;

int main() {
    int num;

    cout<<"Enter an integer: ";
    cin>>num;

    int abs_num=abs(num);

    if(abs_num<=9){
        cout<<"The number "<<num<<" is a single digit number \n";
    }
    else if(abs_num<=99){
        cout<<"The number "<<num<<" is a double digit number \n";
    }
    else{
        cout<<"The number "<<num<<" is a multi digit number \n";
    }

    return 0;
}
