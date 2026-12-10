// Problem: Take two numbers and check if both are positive and their sum is less than 100.
// Phase: 1 - Conditionals
// Level: 4 [Q6]

#include <iostream>
using namespace std;

int main() {
    int num_1, num_2;
    cout<<"What are the two numbers? ";
    cin>>num_1>>num_2;

    if (num_1>0 && num_2>0 && num_1+num_2<100){
        cout <<"Both the numbers are positive and their sum is less than 100 \n";
        cout<<"Their sum is "<<num_1+num_2<<" \n";
    } else {
        if(num_1<=0){
            cout<<"The first number of the two numbers is not positive \n";
        }
        else if(num_2<=0){
            cout<<"The second number of the two numbers is not positive \n";
        }
        else{
            cout<<"Their sum is not less than 100 \n";
        }
    }

    return 0;
}