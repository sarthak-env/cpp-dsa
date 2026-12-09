// Problem: Check if an amount can be evenly divided into 2000, 500, and 100 currency notes.
// Phase: 1 - Conditionals
// Level: 3 [Q7]

// Interpretation: reports the largest single note that divides the amount exactly

#include<iostream>
using namespace std;

int main(){
    int amount;

    cout<<"What's the amount? ";
    cin>>amount;

    if(amount>0){
        if(amount % 2000 == 0){
            cout<<"Your amount "<<amount<<" can be evenly divided into 2000s currency notes\n";
            int in_2000s=amount/2000;
            cout<<"You would get "<<in_2000s<<" 2000s notes\n";
        }
        else if(amount % 500 == 0){
            cout<<"Your amount "<<amount<<" can be evenly divided into 500s currency notes\n";
            int in_500s=amount/500;
            cout<<"You would get "<<in_500s<<" 500s notes\n";
        }
        else if(amount % 100 == 0){
            cout<<"Your amount "<<amount<<" can be evenly divided into 100s currency notes\n";
            int in_100s=amount/100;
            cout<<"You would get "<<in_100s<<" 100s notes\n";
        }
        else{
            cout<<"The entered amount cannot be divided into 2000s, 500s or 100s notes\n";
        }
    }
    else{
        cout<<"Please enter a positive amount\n";
    }

    return 0;
}