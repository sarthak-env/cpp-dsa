// Problem: Print a triangle where each row repeats its own alphabet (A / B B / C C C / D D D D / E E E E E).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q17]

#include <iostream>
using namespace std;

int main(){
    int rows;
    char ch='A';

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
                cout<<ch<<" ";
            }
            ch++;
            cout<<"\n";
        }
    }

    return 0;
}