// Problem: Take a temperature value and print "Cold", "Warm", or "Hot" using range conditions.
// Phase: 1 - Conditionals
// Level: 1 [Q8]

#include<iostream>
using namespace std;

int main(){
    int temp;

    cout<<"What's the temperature there (in Celsius)? \n";
    cin>>temp;

    if(temp<15){
        cout<<"Man, it's freezing out here!\n";
    }
    else if(temp<=29){
        cout<<"Ayy, the weather's just right!\n";
    }
    else{
        cout<<"Whew! It's hot out here!\n";
    }
    
    return 0;
}