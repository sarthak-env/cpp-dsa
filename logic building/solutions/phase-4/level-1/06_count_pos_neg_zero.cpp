// Problem: Count how many elements are positive, negative, or zero.
// Phase: 4 - Arrays
// Level: 1 [Q6]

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
    
    int positive_count=0, negative_count=0, zero_count=0;
    
    for(int i=0; i<size; i++){
        if(nums[i]>0){
            positive_count++;
        }
        else if(nums[i]<0){
            negative_count++;
        }
        else{
            zero_count++;
        }
    }

    cout<<"There are "<<positive_count<<" positive numbers \n";
    cout<<"There are "<<negative_count<<" negative numbers \n";
    cout<<"And, there are "<<zero_count<<" zeros \n";
    
    return 0;
}
