// Problem: Print all numbers between a and b divisible by 7.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q3]

#include<iostream>
using namespace std;

int main(){
    int a, b;
    cout<<"Enter the starting number: ";
    cin>>a;
    
    if(cin.fail()){ //check if the entered input (a) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    cout<<"Enter the ending number: ";
    cin>>b;

    if(cin.fail()){ //check if the entered input (b) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(a>b){
        swap(a,b);
    }

    cout<<"Numbers divisible by 7 between "<<a<<" and "<<b<<" are: \n";

    for(int i=a; i<=b; i++){
        if(i%7==0){
            cout<<i<<"\n";
        }
    }

    return 0;
}
