// Problem: Print factorial of each number from 1 to n.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q8]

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
        int factorial=1;

        for(int j=1; j<=i; j++){
            factorial*=j;
        }
        cout<<i<<"! = "<<factorial<<"\n";
    }


    return 0;
}
