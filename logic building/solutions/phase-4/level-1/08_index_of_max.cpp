// Problem: Find the index of the maximum element.
// Phase: 4 - Arrays
// Level: 1 [Q8]

#include<iostream>
using namespace std;

int main(){
    int size;

    cout<<"How many numbers do you want to store?: ";
    cin>>size;

    if(cin.fail() || size<=0){
        cout<<"Invalid! Please enter a valid size.\n";
        return 1;
    }

    int nums[size];

    cout<<"What are the "<<size<<" numbers?: ";

    for(int i=0; i<size; i++){
        cin>>nums[i];
    }

    int maxIndex = 0;

    for(int i=1; i<size; i++){
        if(nums[i] > nums[maxIndex]){
            maxIndex = i;
        }
    }

    cout<<"The maximum element is "<<nums[maxIndex]<<"\n";
    cout<<"And the index of maximum element is "<<maxIndex<<"\n";

    return 0;
}