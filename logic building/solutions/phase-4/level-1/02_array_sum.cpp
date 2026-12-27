// Problem: Find the sum of all elements in an array.
// Phase: 4 - Arrays
// Level: 1 [Q2]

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
    
    int sum=0;
    
    for(int i=0; i<size; i++){
        sum+=nums[i];
    }
    
    cout<<"The sum of all the "<<size<<" values in the arry is "<<sum<<"\n";
    
    return 0;
}