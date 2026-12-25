// pointers and arrays in C++: (an array's name converts to a pointer to its first element)

#include<iostream>
#include<iterator>
using namespace std;

int main(){
    int books[5] = {101, 102, 103, 104, 105};
    int* ptr=books;

    cout<<*ptr<<"\n"; //this points at the very first element of the array 'books' 
    cout<<*(ptr+1)<<"\n"; //after incrementing by 1, this points at the very second element of the array 'books' 
    cout<<*(ptr+2)<<"\n"; //after incrementing by 2, this points at the very third element of the array 'books' 
    //and so on........

    //or we can simply write
    for(int i=0; i<size(books); i++){
        cout<<"The Book ID at index "<<i<<" is: "<<*(ptr+i)<<"\n";
    }

    return 0;
}