// Problem: Input n and take n integers into an array; print them.
// Phase: 4 - Arrays
// Level: 1 [Q1]

#include<iostream>
using namespace std;

int main(){
    int size;

    cout<<"How many numbers do you want to store?: ";
    cin>>size;

    if(size<=0){
        cout<<"Invalid! Please enter a valid size \n";
        return 1;
    }
    
    int nums[size];
    
    cout<<"What are the "<<size<<" numbers?: ";

    for(int i=0; i<size; i++){
        cin>>nums[i];
    }
    
    cout<<"The "<<size<<" numbers are: ";

    for(int i=0; i<size; i++){
        cout<<nums[i]<<" ";
    }
    
    return 0;
}