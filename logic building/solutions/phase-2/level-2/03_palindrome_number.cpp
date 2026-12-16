         // Problem: Check if a number is a palindrome (a number that reads the exact same backward as it does forward).
// Phase: 2 - Loops & Patterns
// Level: 2 [Q3]

#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    //negative numbers are not being considered palindrome here
    if(num<0){
        cout<<"The number "<<num<<" is not a palindrome \n";
        return 0;
    }

    int original_num=num; 
    int reversed_num=0;

    while(num>0){
        int lastDigit=num%10; //extract the last digit
        reversed_num=reversed_num*10+lastDigit; //put the last digit at the end of the revversed number
        num=num/10; //remove the last digit
    }

    if(original_num==reversed_num){
        cout<<"The number "<<original_num<<" is a palindrome \n";
    }
    else{
        cout<<"The number "<<original_num<<" is not a palindrome \n";
    }

    return 0;
}           