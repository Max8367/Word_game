#include<iostream>
#include<string>
using namespace std;

struct intity{ /*The characters structure */

    string name;
    int health;
    int damage;
    int score;
    int level;
};

void player(intity &x){

cout << "Enter your character name: ";
cin >> x.name;
x.health = 100;
x.damage = 10;
x.score = 0;
x.level = 0;
}

int main(){
int input;
cout << "Welcome to Swords And Castels" << endl << "(1) Start Game\n(2)Options-Out of order\n(3)exit"<< endl;
cin >> input ;

switch (input) {
    case 1://The game starts here
    {
        intity gamer;
        player(gamer);
    
        break;
    }
    case 2://Some option such as difficulty or sound settings
    {
        break;
    }
    case 3://For leaving the program
     {
           cout << "Thanks for playing!" << endl;
        break;
    }
}
intity enemy;
enemy.name = "Goblin";
enemy.health = 50;
enemy.damage = 5;
enemy.score = 10;
enemy.level = 1;

return 0;

}