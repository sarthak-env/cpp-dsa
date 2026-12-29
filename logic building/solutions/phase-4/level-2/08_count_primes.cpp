// Problem: Find the count of prime numbers in the array.
// Phase: 4 - Arrays
// Level: 2 [Q8]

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

    int prime_count = 0;

    for(int i=0; i<count; i++){
        if(nums[i]<2){
            continue;
        }

        bool prime=true;

        for(int j=2; j*j<=nums[i]; j++){
            if(nums[i]%j==0){
                prime=false;
                break;
            }
        }

        if(prime){
            prime_count++;
        }
    }

    cout<<"There are "<<prime_count<<" prime elements in the array \n";

    return 0;
}