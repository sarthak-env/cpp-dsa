// Problem: Take n elements and print only those greater than a given value k.
// Phase: 4 - Arrays
// Level: 1 [Q10]

#include<iostream>
using namespace std;

int main(){
    int size, k;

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

    cout<<"What's the value of k? ";
    cin>>k;

    int count = 0;

    cout<<"The elements greater than "<<k<<" are: ";

    for(int i=0; i<size; i++){
        if(nums[i] > k){
            cout<<nums[i]<<" ";
            count++;
        }
    }

    if(count == 0){
        cout<<"None";
    }

    return 0;
}
