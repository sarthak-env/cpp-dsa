// call by reference in C++: (The function receives the original variable through another name, so changes inside the function DO affect it)

#include<iostream>
using namespace std;

void addBonus(int &marks){ //Here, the '&' makes 'marks' a reference to the original
    marks+=5;
    cout<<"Inside the function: "<<marks<<"\n";
}

int main(){
    int student_marks=80;
    cout<<"Before the function call: "<<student_marks<<"\n";

    addBonus(student_marks); // no copy is made
    
    cout<<"After the function call: "<<student_marks<<"\n";

    return 0;
}