// Problem: Take a character and check if it is a letter, a digit, or neither.
// Phase: 1 - Conditionals
// Level: 4 [Q1]

#include <iostream>
using namespace std;

int main() {
    char character;

    cout<<"What's the character? ";
    cin>>character;

    int ascii=static_cast<int>(character);

    if((ascii>=65 && ascii<=90) || (ascii>=97 && ascii<=122)){
        if(ascii>=65 && ascii<=90){
            cout<<"The entered character "<<character<<" is a upper case alphabet \n";
        }
        else{
            cout<<"The entered character "<<character<<" is a lower case alphabet \n";
        }
    } 
    else if(ascii>=48 && ascii<=57){
        cout<<"The entered character "<<character<<" is a number \n";
    } 
    else {
        cout<<"The entered character "<<character<<" is neither a letter nor a digit \n";
    }

    return 0;
}
