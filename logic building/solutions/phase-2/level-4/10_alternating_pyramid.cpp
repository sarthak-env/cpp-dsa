// Problem: Print a pyramid where stars and blank spaces alternate in each row (use 'b' for a blank: bbbb*, bbb*b*, bb*b*b*, …).
// Phase: 2 - Loops & Patterns
// Level: 4 [Q10]

#include<iostream>
using namespace std;

int main(){
    int star_rows;
    cout<<"How many rows would you like?: ";
    cin>>star_rows;

    if(cin.fail()){ //check if the entered input is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if(star_rows<=0){
        cout<<"Please enter a number greater than 0 \n";
    }
    else{
        for(int i=1; i<=star_rows; i++){
            for(int j=1; j<=star_rows-i;j++){
                cout<<" ";
            }
            for(int k=1; k<=i; k++){
                cout<<"* ";
            }
            
            cout<<"\n";
        }
    }
            
    return 0;
}
