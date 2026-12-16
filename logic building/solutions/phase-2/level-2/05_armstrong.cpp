// Problem: Check if a number is an Armstrong number (a non-negative integer that equals the sum of its own digits, each raised to the power of the total number of digits in the number).
// Phase: 2 - Loops & Patterns
// Level: 2 [Q5]

#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int num, sum=0;
    cout<<"What's the number?:";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num<0){ //for negative inputs
        cout<<"Armstrong numbers must be non-negative integers \n";
        return 0;
    }

    int temp=num;
    int count=0;
    int temp_num=num; 

    do{ //counting total digits
        count++;
        temp_num=temp_num/10;
    }while(temp_num>0);


    while(num>0){
        int digit=num%10; //get the last digit
        sum=sum+round(pow(digit,count)); //power sum
        num=num/10; //remove the last digit
    }

    if(sum==temp){
        cout<<"The number "<<temp<<" is an Armstrong number \n";
    }
    else{
        cout<<"The number "<<temp<<" isn't an Armstrong number \n";
    }

    return 0;
}