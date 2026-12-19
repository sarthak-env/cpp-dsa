// Problem: Print stars in odd numbers per row (1, 3, 5, 7, 9).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q8]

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
            for(int j=2; j<=2*i; j++){
                cout<<"*";
            }

            cout<<"\n";  
        }
    }

    return 0;
}
