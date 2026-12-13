// Problem: Print the sum of all even numbers up to n.
// Phase: 2 - Loops & Patterns
// Level: 1 [Q7]

#include<iostream>
using namespace std;

int main(){
    int n, sum=0;
    cout<<"Enter a number (n) to calculate the sum of all even numbers up to n: ";
    cin>>n;

    for(int i=2; i<=n; i+=2){
        sum+=i;
    }
    cout<<"The sum of even numbers up to "<<n<<" is "<<sum<<"\n";

    return 0;
}