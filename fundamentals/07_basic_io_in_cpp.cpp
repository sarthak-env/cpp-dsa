#include<iostream>
using namespace std;

int main(){
    string firstName, lastName;

    cout<<"What's your first name?: ";
    //This is a prompt for the user to enter their first name
    //Here, "<<" is called as the Insertion Operator

    cin>>firstName;
    //This line reads the input from the user and stores it in the variable firstName
    //Here, ">>" is called as the Insertion Operator

    cout<<"What's your Last Name?: ";
    cin>>lastName;

    cout<<"Hello, "<<firstName+" "+lastName<<endl;

    return 0;
}

/*
Note:
- "cin >> variable" reads input only until the first whitespace
- Therefore, it cannot read multi-word input such as: "Watumull Institute of Engineering and Technology"
- For now, use single-word input for strings
- Later, getline() will be used to read complete lines containing spaces
*/


