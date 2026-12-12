// Problem: Take time (hours and minutes) and print the smaller angle between the hour and minute hands.
// Phase: 1 - Conditionals
// Level: 5 [Q4]

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int hrs, mins;

    cout<<"Enter time (hours 0-23, minutes 0-59): ";
    cin>>hrs>>mins;

    if(hrs<0 || hrs>23 || mins<0 || mins>59){
        cout << "Invalid time \n";
        return 0;
    }

    double hrs_angle =(hrs % 12)*30+mins*0.5;
    double mins_angle=mins*6;

    double angle=fabs(hrs_angle-mins_angle);

    if(angle > 180){
        angle=360-angle;
    }
    
    cout<<"The smaller angle is "<<angle<<" degrees \n";

    return 0;
}