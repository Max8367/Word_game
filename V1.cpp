#include<iostream>
#include<string>
using namespace std;

struct intity{

    string name;
    int health;
    int damage;
    int score;
    int level;
};


int main(){
cout << "Welcome to the MMORPF game" << endl << "Please enter your name: >";
intity player;
cin >> player.name;
player.health = 100;
player.damage = 10;
player.score = 0;
player.level = 0;

return 0;

}