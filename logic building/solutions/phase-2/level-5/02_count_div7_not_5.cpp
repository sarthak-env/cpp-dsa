// Problem: Count how many numbers between 1–500 are divisible by 7 but not by 5.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q2]

#include<iostream>
using namespace std;

int main(){
    int count=0;
    
    for(int i=1; i<=500; i++){
        int temp=i;

        if(temp%7==0 && temp%5!=0){
            cout<<i<<"\n";
            count++;
        }
    }
    cout<<"There are "<<count<<" numbers between 1 to 500 which are divisible by 7 but not by 5 \n";

    return 0;
}