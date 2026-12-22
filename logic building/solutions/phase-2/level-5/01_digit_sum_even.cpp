// Problem: Print all numbers whose sum of digits is even (1–100).
// Phase: 2 - Loops & Patterns
// Level: 5 [Q1]

#include<iostream>
using namespace std;

int main(){
    for(int i=1; i<=100; i++){
        int temp=i;
        int sum=0;

        while(temp>0){
            int digit=temp%10;
            sum+=digit;
            temp/=10;
        }

        if(sum%2==0){
            cout<<i<<" ";
        }
    }

    return 0;
}
