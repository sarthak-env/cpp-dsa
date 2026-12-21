// Problem: Print a centered pyramid of continuous alphabets (A / BCD / EFGHI / JKLMNOP / QRSTUVWXY).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q19]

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
            for(int j=1; j<=rows-i; j++){
                cout<<" ";
            }
            for(int k=1; k<=2*i-1; k++){
                cout<<ch;
                ch++;
            }
            cout<<"\n";
        }
    }

    return 0;
}