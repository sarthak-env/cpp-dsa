// Problem: If the sides form a valid triangle, determine whether it is equilateral, isosceles, or scalene.
// Phase: 1 - Conditionals
// Level: 2 [Q2]

#include<iostream>
using namespace std;

int main(){
    int side_1, side_2, side_3;
    cout<<"Enter the three sides of the triangle: \n";
    cin>>side_1>>side_2>>side_3;

    if(side_1>0 && side_2>0 && side_3>0){
        if((side_1 + side_2 > side_3) && (side_1 + side_3 > side_2) && (side_2 + side_3 > side_1)){
            cout<<"The given sides form a valid triangle \n";

            if((side_1 == side_2) && (side_2 == side_3)){
                cout<<"The given sides form an Equilateral triangle \n";
            }
            else if((side_1==side_2)||(side_1==side_3)||(side_2==side_3)){
                cout<<"The given sides form an Isosceles triangle \n";
            }
            else{
                cout<<"The given sides form a Scalene triangle \n";   
            }
        }
        else{
            cout<<"The given sides do not form a valid triangle \n";
        }
    }
    else{
        cout<<"Invalid! The sides of the triangle should be positive integers \n";
    }

    return 0;
}
