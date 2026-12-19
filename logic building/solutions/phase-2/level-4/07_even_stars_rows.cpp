// Problem: Print stars in even numbers per row (2, 4, 6, 8, 10).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q7]

#include <iostream>
using namespace std;

int main(){
    int stars;

    cout<<"How many stars would you like? ";  
    cin>>stars;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(stars<=0){
        cout<<"Please enter a number greater than 0 \n";
    }
    else{
        for(int i=1; i<=stars; i++){
            for(int j=1; j<=2*i; j++){
                cout<<"*";
            }

            cout<<"\n";  
        }
    }

    return 0;
}
