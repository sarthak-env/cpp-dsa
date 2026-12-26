// function prototypes in C++: (tells the compiler about a function before it is used)

#include<iostream>
using namespace std;

int calculateBill(int, int); //function prototyping

int main(){
    int price, quantity;

    cout<<"What's the price of the product?:  ";
    cin>>price;

    cout<<"What's the quantity of the product?: ";
    cin>>quantity;

    int total=calculateBill(price, quantity); //function call
    cout<<"Your total bill is: Rs."<<total;

    return 0;
}

int calculateBill(int a, int b){ //function definition
    return a*b;

}

// NOTE: Without the prototype, main() wouldn't know 'calculateBill' exists, and you'd get an error