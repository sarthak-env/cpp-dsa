// Problem: Find the sum of odd elements only.
// Phase: 4 - Arrays
// Level: 2 [Q7]

#include<iostream>
using namespace std;

int main(){
    int count;

    cout<<"How many numbers do you want to store?: ";
    cin>>count;

    if(cin.fail() || count<=0){
        cout<<"Invalid! Please enter a valid size \n";
        return 1;
    }

    int nums[count];

    cout<<"What are the "<<count<<" numbers?: \n";

    for(int i=0; i<count; i++){
        cin>>nums[i];
    }

    int sum=0;

    for(int i=0; i<count; i++){
        if(nums[i]%2!=0){
            sum+=nums[i];
        }
    }

    cout<<"The sum of odd elements in the array is "<<sum<<"\n";

    return 0;
}