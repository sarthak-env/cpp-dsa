// switch-case statements in C++

#include<iostream>
using namespace std;

int main() {
    int choice;

    cout<<"Pick a number between 1 to 3: ";
    cin>>choice;

    switch(choice) {
        case 1: 
            cout<<"You selected option 1 \n";
            break; // exit the switch block after executing this case
        case 2:
            cout<<"You selected option 2 \n";
            break;
        case 3:
            cout<<"You selected option 3 \n";
            break;
        default: // if none of the above cases match, execute this block
            cout<<"Invalid choice \n";
    }
    return 0;
}