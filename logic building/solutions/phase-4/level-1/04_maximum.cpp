// Problem: Find the maximum element in an array.
// Phase: 4 - Arrays
// Level: 1 [Q4]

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
    
    int max=nums[0];
    
    for(int i=1; i<size; i++){
        if(nums[i] > max){
            max = nums[i];
        }
    }

    cout<<"The maximum number of all the "<<size<<" values in the array is "<<max<<"\n";
    
    return 0;
}