#include <stdio.h>

int main(){
    struct pokimon{ //user defined data type
        int hp;
        int speed;
        int attack;
        char tier;
    }pikachu, charizard;
    pikachu.attack = 60;
    charizard.hp = 100;
    
    return 0;
}

