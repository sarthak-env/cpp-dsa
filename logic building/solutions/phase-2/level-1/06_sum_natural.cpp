// Problem: Print the sum of first n natural numbers.
// Phase: 2 - Loops & Patterns
// Level: 1 [Q6]

#include<iostream>
using namespace std;

int main(){
    int n, sum=0;
    cout<<"Enter the value of n to calculate the sum of the first n natural numbers: ";
    cin>>n;

    for(int i=n; i>=1; i--){
        sum=sum+i;
    }
    cout<<"The sum of the first "<<n<<" natural numbers is "<<sum<<"\n";

    return 0;
}