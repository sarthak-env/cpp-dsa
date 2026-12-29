// Problem: Check if all elements in an array are unique.
// Phase: 4 - Arrays
// Level: 2 [Q5]

#include<iostream>
using namespace std;

int main(){
    int count;

    cout<<"How many numbers do you want to store?: ";
    cin>>count;

    if(cin.fail() || count<=0){
        cout<<"Invalid! Please enter a valid size.\n";
        return 1;
    }

    int nums[count];

    cout<<"What are the "<<count<<" numbers?: \n";

    for(int i=0; i<count; i++){
        cin>>nums[i];
    }

    bool unique = true;

    for(int i=0; i<count; i++){
        for(int j=i+1; j<count; j++){
            if(nums[i] == nums[j]){
                unique = false;
                break;
            }
        }

        if(!unique){
            break;
        }
    }

    if(unique){
        cout<<"All elements are unique in the array are unique\n";
    }
    else{
        cout<<"Duplicate elements found\n";
    }

    return 0;
}