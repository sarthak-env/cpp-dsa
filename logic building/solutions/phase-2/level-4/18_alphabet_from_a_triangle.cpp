// Problem: Print an increasing triangle of alphabets starting from A in every row (A / A B / A B C / A B C D / A B C D E).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q18]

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
                ch++;
            }
            ch='A';
            cout<<"\n";
        }
    }

    return 0;
}