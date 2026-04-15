#include <stdio.h>
#include <string.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];//way to stored character!
    }pokemon;
    //pokemon pikachu; pikachu box of pokemon datatype! 
    pokemon arr[3]; //arr[0], arr[1], arr[2]! ,decleration of structure
    arr[0].attack = 50; //access through DOT operator
    arr[0].hp = 50;
    arr[0].tier = 'A';
    arr[0].speed = 50;
    strcpy(arr[0].name, "charizard");//way to stored character !

    arr[1].attack = 50;
    arr[1].hp = 50;
    arr[1].tier = 'A';
    arr[1].speed = 50;
    strcpy(arr[1].name, "charizard");

    arr[2].attack = 50;
    arr[2].hp = 50;
    arr[2].tier = 'A';
    arr[2].speed = 50;
    strcpy(arr[2].name, "charizard");

    for(int i=0;i<3;i++){
        printf("%d\n",arr[i].attack);
        printf("%d\n",arr[i].hp);
        printf("%d\n",arr[i].speed);
        printf("%c\n",arr[i].tier);
        printf("%s\n",arr[i].name);
    }

    return 0;
}