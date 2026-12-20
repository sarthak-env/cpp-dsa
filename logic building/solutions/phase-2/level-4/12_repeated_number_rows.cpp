// Problem: Print the same number repeated in each row (1, 22, 333, 4444, 55555).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q12]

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
                cout << i;
            }
            cout<<"\n";
        }
    }

    return 0;
}