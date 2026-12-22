// Problem: Print a pattern where each row i prints i*i.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q7]

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"What's the value of n?: ";
    cin>>n;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    if(n<1){
        cout<<"Invalid! Please enter a number greater than 0 \n";
        return 1;
    }

    for(int i=1; i<=n; i++){
        cout<<i*i<<"\n";
    }

    return 0;
}
