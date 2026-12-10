// Problem: Take a single digit (0–9) and print its word form ("Zero" to "Nine").
// Phase: 1 - Conditionals
// Level: 4 [Q7]

#include <iostream>
using namespace std;

int main() {
    int num;

    cout<<"Enter a single digit (0-9): ";
    cin>>num;

    switch(num){
        case 0:
            cout<<"Zero \n";
            break;
        case 1:
            cout <<"One \n";
            break;
        case 2:
            cout<<"Two \n";
            break;
        case 3:
            cout<<"Three \n";
            break;
        case 4:
            cout<<"Four \n";
            break;
        case 5:
            cout<<"Five \n";
            break;
        case 6:
            cout<<"Six \n";
            break;
        case 7:
            cout<<"Seven \n";
            break;
        case 8:
            cout<<"Eight \n";
            break;
        case 9:
            cout<<"Nine \n";
            break;
        default:
            cout<<"Invalid input \n";
    }

    return 0;
}