// Problem: Take a weekday number (1–7) and determine if it is a weekday or weekend.
// Phase: 1 - Conditionals
// Level: 4 [Q8]

#include <iostream>
using namespace std;

int main() {
    int day;

    cout<<"Enter weekday number (1-7): ";
    cin>>day;

    if(day>=1 && day<=5){
        cout<<"Damn, it's a weekday \n";
    }
    else if(day==6 || day==7){
        cout<<"Ayyy, it's the weekend!! \n";
    }
    else{
        cout<<"Invalid weekday number \n";
    }

    return 0;
}
