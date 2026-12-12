// Problem: Take coordinates (x, y) and check if the point lies on the X-axis, Y-axis, or at the origin.
// Phase: 1 - Conditionals
// Level: 5 [Q1]

#include<iostream>
using namespace std;

int main(){
    int x,y;;

    cout<<"What's the X-coordinate: ";
    cin>>x;

    cout<<"What's the Y-cooordinate: ";
    cin>>y;

    if(x == 0 && y == 0){
        cout<<"The point lies at the origin\n";
    }
    else if(y == 0){
        cout<<"The point lies on the X-axis\n";
    }
    else if(x == 0){
        cout<<"The point lies on the Y-axis\n";
    }
    else{
        cout<<"The point lies on neither axis\n";
    }

    return 0;
}
