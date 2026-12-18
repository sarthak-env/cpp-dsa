// Problem: Check if a number is a strong number (sum of factorials of digits = number).
// Phase: 2 - Loops & Patterns
// Level: 3 [Q8]

#include<iostream>
using namespace std;

int main(){
    int num;
    int sum=0;
    cout<<"What's the number?:";
    cin>>num;
    
    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }
    
    int original=num;

    if(num<=0){
        cout<<"Make sure the entered number is positive \n";
        return 1;
    }

    while(num>0){
        int digit=num%10; //last digit extraction
        int factorial=1;

        for(int i=digit; i>=1; i--){ // last digit factorial calculation
            factorial*=i;
        }
        sum+=factorial;
        num=num/10; // last digit removed
    }

    if(sum==original){
        cout<<original<<" is a strong number \n";
    }
    else{
        cout<<original<<" is not a strong number \n";
    }

    return 0;
}