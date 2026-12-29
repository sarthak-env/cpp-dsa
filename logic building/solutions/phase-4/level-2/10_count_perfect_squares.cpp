// Problem: Count how many elements are perfect squares.
// Phase: 4 - Arrays
// Level: 2 [Q10]

#include<iostream>
#include<cmath>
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

    int perfect_square_count = 0;

    for(int i=0; i<count; i++){
        if(nums[i]>=0){
            int root=sqrt(nums[i]);

            if(root*root==nums[i]){
                perfect_square_count++;
            }
        }
    }

    cout<<"There are "<<perfect_square_count<<" numbers in the array which are perfect squares \n";

    return 0;
}