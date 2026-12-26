// Actual parameters (arguments): the values passed in the function call
// Formal parameters: the variables in the function definition that receive them

#include<iostream>
using namespace std;

int calculateTotal(int maths, int science, int english){ // Here, [maths, science, english] are the formal parameters that receive the values 85, 90 and 78 respectively
    return maths + science + english;
}

int main(){
    int total;

    total = calculateTotal(85, 90, 78); // Here, 85, 90 and 78 are the actual parameters that are passed to the 'calculateTotal' function
    cout<<"Total marks: "<<total;

    return 0;
}
