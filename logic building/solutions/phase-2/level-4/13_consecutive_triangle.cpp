// Problem: Print consecutive numbers in a triangle (1 / 2 3 / 4 5 6 / 7 8 9 10 / 11 12 13 14 15).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q13]

#include <iostream>
using namespace std;

int main(){
    int rows;
    int num = 1;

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
                cout<<num<<" ";
                num++;
            }
            cout<<"\n";
        }
    }

    return 0;
}