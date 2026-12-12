// Problem: Take three numbers and check if they are in arithmetic progression.
// Phase: 1 - Conditionals
// Level: 5 [Q5]

#include<iostream>
using namespace std;

int main(){
    int num1, num2, num3;
    cout<<"What are the three numbers?: ";
    cin>>num1>>num2>>num3;

    int diff_1=num2-num1;
    int diff_2=num3-num2;

    if(diff_1==diff_2){
        cout<<"The three numbers "<<num1<<", "<<num2<<", "<<num3<<" are in Arithmetic Progression \n";

        if(diff_1>0){   
            cout<<"The three numbers "<<num1<<", "<<num2<<", "<<num3<<" are in Increasing Arithmetic Progression with the common difference "<<diff_1<<" \n";
        }
        else if(diff_1<0){
            cout<<"The three numbers "<<num1<<", "<<num2<<", "<<num3<<" are in Decreasing Arithmetic Progression with the common difference "<<diff_1<<" \n";
        }
        else{
            cout<<"The three numbers "<<num1<<", "<<num2<<", "<<num3<<" are in a Constant Arithmetic Progression with the common difference 0 \n";
        }
    }
    else{
        cout<<"The three numbers "<<num1<<", "<<num2<<", "<<num3<<" are not in Arithmetic Progression \n";
    }

    return 0;
}
