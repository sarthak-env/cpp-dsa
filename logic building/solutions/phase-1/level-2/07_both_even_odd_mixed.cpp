// Problem: Take two numbers and determine whether both are even, both are odd, or one is even and one is odd.
// Phase: 1 - Conditionals
// Level: 2 [Q7]

#include <iostream>
using namespace std;

int main() {
    int num_1, num_2;

    cout << "Enter the first number: ";
    cin >> num_1;

    cout << "Enter the second number: ";
    cin >> num_2;

    if (num_1 % 2 == 0){
        if (num_2 % 2 == 0) {
            cout << "Both numbers are even \n";
        } 
        else {
            cout << "First is even and second is odd \n";
        }
    } 
    else{
        if (num_2 % 2 == 0) {
            cout << "First is odd and second is even \n";
        } else {
            cout << "Both numbers are odd \n";
        }
    }

    return 0;
}