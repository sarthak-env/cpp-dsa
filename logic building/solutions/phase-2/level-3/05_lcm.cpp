// Problem: Find LCM of two numbers using loops.
// Phase: 2 - Loops & Patterns
// Level: 3 [Q5]

#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int num_1, num_2, lcm;
    int max_num;
    cout<<"Enter the first number: ";
    cin>>num_1;

    if(cin.fail()){ //check if the entered input (a) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }
    
    cout<<"Enter the second number: ";
    cin>>num_2;

    if(cin.fail()){ //check if the entered input (a) is non-numeric
        cout<<"Invalid input! Not a number \n";
        return 1;
    }

    if (num_1==0 || num_2==0) {
        cout<<"The LCM of "<<num_1<<" and "<<num_2<<" is 0 \n";
        return 0;
    }

    num_1=abs(num_1);
    num_2=abs(num_2);

    max_num=max(num_1, num_2);

    while(true){
        if(max_num%num_1==0 && max_num%num_2==0){
            lcm=max_num;
            break;
        }
        max_num+=1;
    }

    cout<<"The LCM of the numbers "<<num_1<<" and "<<num_2<<" is "<<lcm<<"\n";

    return 0;
}