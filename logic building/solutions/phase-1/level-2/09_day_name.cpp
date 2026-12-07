// Problem: Take a day number (1–7) and print the corresponding day name.
// Phase: 1 - Conditionals
// Level: 2 [Q9]

#include <iostream>
using namespace std;

int main() {
    int day_no;

    cout<<"Enter the day number (1-7): \n";
    cin>>day_no;

    if(day_no == 1){
        cout<<"Monday \n";
    }
    else if(day_no == 2){
        cout<<"Tuesday \n";
    }
    else if(day_no == 3){
        cout << "Wednesday \n";
    }
    else if(day_no == 4){
        cout<<"Thursday \n";
    }
    else if(day_no == 5){
        cout<<"Friday \n";
    }
    else if(day_no == 6){
        cout<<"Saturday \n";
    }
    else if(day_no == 7){
        cout<<"Sunday \n";
    }
    else {
        cout<<"Enter a valid day number \n";
    }

    return 0;
}
