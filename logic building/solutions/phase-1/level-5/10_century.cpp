// Problem: Take a year and print the corresponding century (e.g., "19th century", "20th century").
// Phase: 1 - Conditionals
// Level: 5 [Q10]

#include <iostream>
#include <string>
using namespace std;

int main() {
    int year;
    cout<<"What's the year? : ";
    cin>>year;

    if(year<1){
        cout<<"Please enter  a valid year \n";
        return 0;
    }

    int century=(year + 99) / 100;   
    int lastTwo=century%100;
    int lastDigit=century % 10;

    string suffix;
    if(lastTwo>=11 && lastTwo<=13){ 
        suffix="th";
    }
    else if(lastDigit==1){
        suffix="st";
    }
    else if(lastDigit == 2){
        suffix="nd";
    }
    else if(lastDigit == 3){
        suffix="rd";
    }
    else{
        suffix="th";
    }

    cout<<century<<suffix<<" century"<<endl;

    return 0;
}
