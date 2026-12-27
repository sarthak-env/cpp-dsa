// Problem: Find the index of the minimum element.
// Phase: 4 - Arrays
// Level: 1 [Q9]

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

    int minIndex = 0;

    for(int i=1; i<size; i++){
        if(nums[i] < nums[minIndex]){
            minIndex = i;
        }
    }

    cout<<"The minimum element is "<<nums[minIndex]<<"\n";
    cout<<"And the index of minimum element is "<<minIndex<<"\n";

    return 0;
}