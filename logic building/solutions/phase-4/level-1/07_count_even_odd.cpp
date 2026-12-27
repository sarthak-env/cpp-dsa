// Problem: Count how many elements are even and odd.
// Phase: 4 - Arrays
// Level: 1 [Q7]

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

    int even_count=0, odd_count=0;

    for(int i=0; i<size; i++){
        if(nums[i]%2==0){
            even_count++;
        }
        else{
            odd_count++;
        }
    }

    cout<<"There are "<<odd_count<<" odd numbers \n";
    cout<<"And, there are "<<even_count<<" even numbers \n";

    return 0;
}