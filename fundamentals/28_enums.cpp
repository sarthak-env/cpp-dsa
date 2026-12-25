// Enums in C++: (a type made of named integer constants)

#include<iostream>
#include<string>
#include<cctype>
using namespace std;

enum PokemonStarter {
    CHARMANDER,
    SQUIRTLE,
    BULBASAUR,
    PIKACHU
};

int main(){
    string choice;
    PokemonStarter starter;
    cout<<"\n\n";
    cout<<"Ah, there you are, young Trainer!\n\n";
    cout<<"I have some Pokemon here, and one of them can be your partner...\n\n";
    cout<<"Charmander, the fiery one\n\n";
    cout<<"Squirtle, the cool-headed one\n\n";
    cout<<"Bulbasaur, the leafy one\n\n";
    cout<<"Pikachu, the shocking one\n\n";
    cout<<"Now then, which will you choose? Type the name of your partner: ";

    cin>>choice;

    for(char &c : choice){  //converts input to uppercase
        c=toupper(static_cast<unsigned char>(c));
    }

    // convert string into enum
    if(choice=="CHARMANDER"){
        starter=CHARMANDER;
    }
    else if(choice=="SQUIRTLE"){
        starter=SQUIRTLE;
    }
    else if(choice=="BULBASAUR"){
        starter=BULBASAUR;
    }
    else if(choice=="PIKACHU"){
        starter=PIKACHU;
    }
    else{
        cout<<"Hmm, that's no Pokemon of mine!\n";
        return 0;
    }

    switch(starter){
        case CHARMANDER:
            cout<<"You chose Charmander, a Fire type!\n";
            cout<<"Take good care of Charmander!\n";
            break;

        case SQUIRTLE:
            cout<<"You chose Squirtle, a Water type!\n";
            cout<<"Take good care of Squirtle!\n";
            break;

        case BULBASAUR:
            cout<<"You chose Bulbasaur, a Grass type!\n";
            cout<<"Take good care of Bulbasaur!\n";
            break;

        case PIKACHU:
            cout<<"You chose Pikachu, an Electric type!\n";
            cout<<"Take good care of Pikachu!\n";
            break;
    }

    return 0;
}
