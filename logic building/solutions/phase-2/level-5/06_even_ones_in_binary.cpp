// Problem: Print all numbers from 1–n whose binary representation has an even number of 1s.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q6]


#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"What's the value of n?: ";
    cin>>n;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    if(n<1){
        cout<<"Invalid! Please enter a number greater than 0 \n";
        return 1;
    }

    for(int i=1; i<=n; i++){
        int temp=i;
        int count=0;

        while(temp>0){
            int digit=temp%2;

            if(digit==1){
                count++;
            }
            temp/=2;
        }

        if(count%2==0){
            cout<<i<<" ";
        }
    }

    return 0;
}
