// if-else statements in C++

#include<iostream>
using namespace std;

int main(){
    int age;
    cout<<"How old are you? ";
    cin>>age;

    if(age>=18){
        cout<<"You can watch the movie! \n"; //check some condition
    }
    else{
        cout<<"Sorry, you're too young! \n"; // if the above condition fails, execute this block
    }

    return 0;
}
