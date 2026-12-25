// unions in C++: (all members share the SAME memory, so only one holds a value at a time)

#include<iostream>
using namespace std;

// defining a union
union PokemonStatus {
    int poison_damage;
    int frozen_turns;
    int confusion_chance;
};

int main(){
    PokemonStatus status;

    status.poison_damage = 15; //your pokemon is poisoned
    cout<<"Pokemon is poisoned!\n";
    cout<<"Damage per turn: "<<status.poison_damage<<"\n\n";

    status.frozen_turns = 3; //your pokemon is now frozen [the poison value is now overwritten]
    cout<<"Pokemon is frozen!\n";
    cout<<"Frozen for "<<status.frozen_turns<<" turns \n\n";

    status.confusion_chance = 40;  //your pokemon is now confused [The frozen value is overwritten too]
    cout<<"Pokemon is confused!\n";
    cout<<"Confusion chance: "<<status.confusion_chance<<"% \n\n";

    cout << "The total size of PokemonStatus block in the memory is: " <<sizeof(PokemonStatus)<<" bytes \n";


    return 0;
}
