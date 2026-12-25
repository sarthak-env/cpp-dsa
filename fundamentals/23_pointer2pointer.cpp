// pointer-to-pointer in C++: (a pointer that stores the address of another pointer)

#include<iostream>
using namespace std;

int main(){
    int value=2627; //this is the original value
    int* value_pointer=&value; //this points to the original value

    cout<<"The original value is "<<value<<"\n";
    cout<<"The location where the value is stored is "<<value_pointer<<"and the value stored there is "<<*value_pointer<<"\n";

    int** pointer_of_value_pointer=&value_pointer; //this points to the value_pointer

    cout << "The location where value_pointer is stored is " << pointer_of_value_pointer << "\n";
    cout << "The address stored there is " << *pointer_of_value_pointer << "\n";
    cout << "The value reached through both pointers is " << **pointer_of_value_pointer << "\n";
    
    return 0;
}

// [value <---- pointer <---- pointer to pointer]