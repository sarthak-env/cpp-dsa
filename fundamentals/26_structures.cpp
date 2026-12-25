// structures in C++: (a structure groups related variables of different types under one name)

#include<iostream>
using namespace std;

// defining a structure
typedef struct Pokemon {
    string name;
    int health;
    int attack;
    int level;
} poke;

int main(){
    poke p1; //creating a  pokemon

    p1.name = "Gengar";
    p1.level = 10;
    p1.health = 60; 
    p1.attack = 130;


    cout<<"Pokemon Name: "<<p1.name<<endl;
    cout<<"Health: "<<p1.health<<endl;
    cout<<"Attack: "<<p1.attack<<endl;
    cout<<"Level: "<<p1.level<<endl;

    return 0;
}

// Here, 'typedef' gives an existing type a new name (an alias); it does not create a new type