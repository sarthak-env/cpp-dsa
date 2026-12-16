// Problem: Print Fibonacci series up to n terms.
// Phase: 2 - Loops & Patterns
// Level: 2 [Q9]

#include<iostream>
using namespace std;

int main(){
    int terms, first_num=0, second_num=1, next=0;
    cout<<"Fibonacci series up to what term?: ";
    cin>>terms;

    if(terms>=0){
        if(terms==1){
            cout<<first_num<<"\n";
        }
        else if(terms==2){
            cout<<first_num<<"\n";
            cout<<second_num<<"\n";
        }
        else{
            cout<<first_num<<"\n";
            cout<<second_num<<"\n";

            for(int i=3; i<=terms; i++){
                next=first_num+second_num;
                cout<<next<<"\n";
                first_num=second_num;
                second_num=next;
            }
        }
    }
    
    return 0;
}