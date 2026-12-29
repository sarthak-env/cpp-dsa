// Problem: Count how many numbers are divisible by 3 and 5 both.
// Phase: 4 - Arrays
// Level: 2 [Q9]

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

    int divisible_count=0;

    for(int i=0; i<count; i++){
        if(nums[i]%3==0 && nums[i]%5==0){
            divisible_count++;
        }
    }

    cout<<"There are "<<divisible_count<<" numbers in the array which are divisible by both 3 and 5 \n";

    return 0;
}