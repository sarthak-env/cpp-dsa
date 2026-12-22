// Problem: Print numbers between 1–100 whose digits add up to a multiple of 3.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q4]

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

        if(sum%3==0){
            cout<<i<<" ";
        }
    }

    return 0;
}
