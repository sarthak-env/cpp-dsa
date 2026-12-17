// Problem: Find the sum of all factors of a number.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q7]

#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int num, sum=0;
    cout<<"What's the number?: ";
    cin>>num;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    int original=num;

    if(num==0){
        cout<<"Zero has no factors.\n";
        return 1;
    }

    num=abs(num);

    for(int i=1; i<=num; i++){
        if(num%i==0){
            sum=sum+i;
        }
    }
    
    cout<<"The sum of all the factors of the number "<<original<<" is "<<sum<<"\n";

    return 0;
}