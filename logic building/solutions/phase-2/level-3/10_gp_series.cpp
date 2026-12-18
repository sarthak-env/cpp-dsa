// Problem: Print first n terms of a geometric progression (a, r).
// Phase: 2 - Loops & Patterns
// Level: 3 [Q10]

#include<iostream>
using namespace std;

int main(){
    int a,r,n;

    cout<<"What's the first term [a]?: ";
    cin>>a;

    cout<<"What's the common ratio [r]?: ";
    cin>>r;

    cout<<"Up to how many terms [n]?: ";
    cin>>n;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    for(int i=1; i<=n; i++){
        cout<<a<<"\n";
        a*=r;
    }

    return 0;
}