// call by value in C++: (The function receives a copy of the variable, the changes inside the function do not affect the original variable)

#include<iostream>
using namespace std;

void addBonus(int marks){ //Here, 'marks' is a copy
    marks+=5;
    cout<<"Inside the function: "<<marks<<"\n";
}

int main(){
    int student_marks=80;
    cout<<"Before the function call: "<<student_marks<<"\n";

    addBonus(student_marks); //only the value 80 is passed
    cout<<"After the function call: "<<student_marks<<"\n";

    return 0;
}