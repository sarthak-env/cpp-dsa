// Problem: Print the sum of all odd digits and even digits separately in a number.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q9]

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
        num=-num; // Convert -ve number into +ve
    }

    int temp=num;
    int odd_sum=0, even_sum=0;

    if(temp==0){
        cout<<"Sum of odd digits: 0\n";
        cout<<"Sum of even digits: 0\n";
        return 0;
    }

    while(temp>0){
        int digit=temp%10; 

        if(digit%2==0){
            even_sum+=digit;
        }
        else{
            odd_sum+=digit;
        }

        temp=temp/10; 
    }

    cout<<"The sum of odd digits is "<<odd_sum<<"\n";
    cout<<"The sum of even digits is "<<even_sum<<"\n";

    return 0;
}