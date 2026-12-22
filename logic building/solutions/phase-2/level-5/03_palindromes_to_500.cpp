// Problem: Print all numbers that are palindromes between 1–500.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q3]

#include<iostream>
using namespace std;

int main(){
    for(int i=1; i<=500; i++){
        int temp=i;
        int reverse=0;

        while(temp>0){
            int digit=temp%10;
            reverse=reverse*10+digit;
            temp/=10;
        }

        if(i==reverse){
            cout<<i<<" ";
        }
    }

    return 0;
}
