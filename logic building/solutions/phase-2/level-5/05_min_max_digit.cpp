// Problem: Find the smallest and largest digit in a given number.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q5]

#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"What's the number?: ";
    cin>>num;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    if(num<0){
        num=-num; //covert -ve no. into +ve no.
    }

    int temp=num;
    int max=0, min=9;

    if(temp==0){
        max=0;
        min=0;
    }

    while(temp>0){
        int digit=temp%10;
        if(digit>max){
            max=digit;
        }
        if(digit<min){
            min=digit;
        }

        temp/=10;
    }
    cout<<"Largest digit: "<<max<<"\n";
    cout<<"Smallest digit: "<<min<<"\n";

    return 0;
}
