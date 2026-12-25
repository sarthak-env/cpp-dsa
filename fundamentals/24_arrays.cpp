// arrays in C++:

#include<iostream>
using namespace std;

int main(){
    int temperature[7] = {28, 30, 29, 32, 31, 27, 26}; //this array stores the temperature recorded each day for 7 days

    cout<<"Monday: "<<temperature[0]<<"°C\n";
    cout<<"Tuesday: "<<temperature[1]<<"°C\n";
    cout<<"Wednesday: "<<temperature[2]<<"°C\n";
    cout<<"Thursday: "<<temperature[3]<<"°C\n";
    cout<<"Friday: "<<temperature[4]<<"°C\n";
    cout<<"Saturday: "<<temperature[5]<<"°C\n";
    cout<<"Sunday: "<<temperature[6]<<"°C\n";

    return 0;
}

// NOTE: If the degree symbol (°) displays incorrectly in the terminal
// (e.g., 28┬░C instead of 28°C), it is an encoding issue,
// not a problem with the C++ code.

// FIX:
// 1. Run `chcp 65001` in the Windows terminal to switch to UTF-8.
// 2. Run your C++ program again.

// ALTERNATIVE:
// Replace "°C" with "degrees C" to avoid the encoding issue.