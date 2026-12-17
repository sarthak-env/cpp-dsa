// Problem: Print all factors of a given number.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q6]

#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int num;
    cout<<"What's the number?: ";
    cin>>num;

    if(cin.fail()){ //check if the entered input (a) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num==0){
        cout<<"Zero has no factors.\n";
        return 1;
    }

    num=abs(num);

    for(int i=1; i<=num; i++){
        if(num%i==0){
            cout<<i<<"\n";
        }
    }
    
    return 0;
}