#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "What is the three digit number? ";
    cin >> num;

    if(num<100 || num>999){
        cout<<"Please enter a valid positive 3-digit number \n";
        return 0;
    }

    int first=num/100;
    int middle=(num/10)%10;
    int last=num%10;

    if(first+last==middle){
        cout<<"The sum of the first and last digit equals the middle digit \n";
    }
    else{
        cout<<"The sum of the first and last digit does not equal the middle digit \n";
    }

    return 0;
}