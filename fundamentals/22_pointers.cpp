// pointers in C++:

#include<iostream>
using namespace std;

int main(){
    int data=125;
    int* data_ptr=&data;

    cout<<"The data is "<<data<<"\n";
    cout<<"The data is stored in the location "<<data_ptr<<"\n";

    cout<<"The value of the data is "<<*data_ptr<<"\n";

    return 0;
}

/*
Here, 
- 1.* --> The asterisk (*) is used to declare a pointer variable.(Finds the address of the variable)
- 2.& --> The ampersand (&) is used to get the address of a variable.(Finds the value of the variable)
*/
