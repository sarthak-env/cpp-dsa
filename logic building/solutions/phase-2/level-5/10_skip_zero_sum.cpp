// Problem: Take 5 numbers as input. If the user enters 0, skip it using continue. At the end, print the sum of all non-zero numbers entered.
// Phase: 2 - Loops & Patterns
// Level: 5 [Q10]

#include<iostream>
using namespace std;

int main(){
    int num, sum=0;

    for(int i=1; i<=5; i++){
        cout<<"Enter number "<<i<<": ";
        cin>>num;

        if(cin.fail()){
            cout<<"Invalid input! Not a number \n";
            return 1;
        }

        if(num==0){
            continue;
        }

        sum+=num;
    }

    cout<<"The sum of all the non-zero numbers is "<<sum<<"\n";

    return 0;
}
