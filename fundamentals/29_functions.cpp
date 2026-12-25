// Functions in C++: (a reusable block of code that does one task)

#include<iostream>
using namespace std;

int sum(int a, int b){
    int c=a+b;
    return c;
}

int main(){
    int num_1, num_2;
    
    cout<<"What's the first number?: ";
    cin>>num_1;

    cout<<"What's the second number?: ";
    cin>>num_2;

    cout<<"The sum of the numbers "<<num_1<<" and "<<num_2<<" is "<<sum(num_1, num_2);

    return 0;
}