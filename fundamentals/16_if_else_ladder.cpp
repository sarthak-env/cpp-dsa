// if-else ladder in C++

#include<iostream>
using namespace std;

int main(){
    int num;

    cout<<"What's the integer? : ";
    cin>>num;

    if(num>0){
        cout<<"You have entered a positive number \n"; //check some condition
    } 
    else if(num<0){
        cout<<"You have entered a negative number \n"; // check some other condition
    } 
    else{
        cout<<"You have entered the number: zero \n"; // if all conditions fail, execute this
    }
    return 0;
}