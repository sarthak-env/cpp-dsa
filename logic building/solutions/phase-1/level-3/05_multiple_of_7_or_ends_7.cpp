// Problem: Check if a number is a multiple of 7 or ends with 7.
// Phase: 1 - Conditionals
// Level: 3 [Q5]

#include <iostream>
#include<cstdlib>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int abs_num = abs(num);

    if(abs_num%7 == 0 && abs_num%10 == 7){
        cout<<"The number is a multiple of 7 and ends with 7 \n";
    }
    else if(abs_num%7 == 0){
        cout<<"The number is a multiple of 7 \n";
    }
    else if(abs_num%10 == 7){
        cout<<"The number ends with 7 \n";
    }
    else{
        cout<<"Neither condition is satisfied \n";
    }

    return 0;
}
