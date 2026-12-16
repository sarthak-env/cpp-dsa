// Problem: Print sum of first n terms of Fibonacci series.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q10]

#include<iostream>
using namespace std;

int main(){
    int terms, first_num=0, second_num=1, next=0, sum=0;
    cout<<"Fibonacci series up to how many terms?: ";
    cin>>terms;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(terms>0){
        if(terms==1){
            sum=first_num;
        }
        else if(terms==2){
            sum=first_num+second_num;
        }
        else{
            sum=first_num+second_num;

            for(int i=3; i<=terms; i++){
                next=first_num+second_num;
                sum=sum+next;
                first_num=second_num;
                second_num=next;
            }
        }

        cout<<"The sum of first "<<terms<<" in the Fibonacci series is"<<sum<<"\n";
    }
    else{
        cout<<"Please enter a positive number of terms \n";
    }

    return 0;
}