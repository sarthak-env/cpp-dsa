// Problem: Print a centered number pyramid that counts down from n and back up in each row (5 / 545 / 54345 / 5432345 / 543212345).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q25]


#include<iostream>
using namespace std;

int main(){
    int rows;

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

    for(int i=1; i<=rows; i++){
        for(int j=1; j<=rows-i; j++){
            cout<<" ";
        }

        for(int j=rows; j>=rows-i+1; j--){
            cout<<j;
        }

        for(int j=rows-i+2; j<=rows; j++){
            cout<<j;
        }
        
        cout<<"\n";
    }

    return 0;
}
