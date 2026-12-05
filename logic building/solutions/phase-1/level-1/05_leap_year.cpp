// Problem: Check if a given year is a leap year.
// Phase: 1 - Conditionals
// Level: 1 [Q5]

#include<iostream>
using namespace std;

int main(){
    int year;
    cout<<"What's the year? \n";
    cin>>year;

    if(year%400==0){
        cout<<year<<" is a leap year \n";
    }
    else if(year%100==0){
        cout<<year<<" is not a leap year \n";
        }
    else if(year%4==0){
        cout<<year<<" is a leap year \n";
        }
    else{
        cout<<year<<" is not a leap year \n";
    }

    return 0;
}