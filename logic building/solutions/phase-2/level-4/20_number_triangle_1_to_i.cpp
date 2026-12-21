// Problem: Print an increasing triangle of numbers from 1 to i in each row (1 / 12 / 123 / 1234 / 12345).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q20]

#include <iostream>
using namespace std;

int main(){
    int rows;

    cout<<"How many rows would you like?: ";  
    cin>>rows;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(rows<=0){
        cout<<"Please enter a number greater than 0 \n";
    }
    else{
        for(int i=1; i<=rows; i++){
            for(int j=1; j<=i; j++){
                cout<<j;
            }
            cout<<"\n";
        }
    }

    return 0;
}