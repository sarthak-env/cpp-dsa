// Problem: Find HCF (GCD) of two numbers using loops.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q4]

#include<iostream>
using namespace std;

int main(){
    int num_1, num_2, hcf=1;
    cout<<"Enter the first number: ";
    cin>>num_1;
    
    if(cin.fail()){ //check if the entered input (a) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    cout<<"Enter the second number: ";
    cin>>num_2;

    if(cin.fail()){ //check if the entered input (b) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(num_1==0 && num_2==0){
        cout<<"HCF of 0 and 0 is undefined.\n";
        return 1;
    }

    num_1=abs(num_1);
    num_2=abs(num_2);

    for(int i=1; i<=num_1 && i<=num_2; i++){
        if(num_1%i==0 && num_2%i==0){
            hcf = i;
        }
    }

    cout<<"The HCF of "<<num_1<<" and "<<num_2<<" is: "<<hcf<<endl;

    return 0;
}