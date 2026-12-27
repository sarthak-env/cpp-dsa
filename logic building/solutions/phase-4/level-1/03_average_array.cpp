// Problem: Find the average of array elements.
// Phase: 4 - Arrays
// Level: 1 [Q3]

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
    
    float sum=0;
    
    for(int i=0; i<size; i++){
        sum+=nums[i];
    }

    float avg=sum/size;
    
    cout<<"The average of all the "<<size<<" values in the array is "<<avg<<"\n";
    
    return 0;
}