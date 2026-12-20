// Problem: Print a triangle of alternating 1s and 0s that continues across rows (1 / 0 1 / 0 1 0 / 1 0 1 0 / 1 0 1 0 1).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q15]

#include<iostream>
using namespace std;

int main(){
    int rows;
    int num = 1;

    cout<<"How many rows would you like?: ";
    cin>>rows;

    if(cin.fail()){
        cout<<"Invalid input! Not a number.\n";
        return 1;
    }

    if(rows<=0){
        cout<<"Please enter a number greater than 0.\n";
        return 1;
    }
    else{
        for(int i=1; i<=rows; i++){

            for(int j=1; j<=i; j++){
                cout<<num<<" ";
                num=1-num;
            }

            cout<<"\n";
        }
    }

    return 0;
}