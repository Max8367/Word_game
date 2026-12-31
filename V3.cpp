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

// cout << "Enter your character name: ";
// cin >> x.name;
x.health = 100;
x.damage = 10;
x.score = 0;
x.level = 0;
}

void difficulty(intity &x){
    int input;
    cout << "Choose your difficulty level:\n(1) Easy\n(2) Medium\n(3) Hard" << endl;
    cin >> input;

    switch (input) {
        case 1:
            x.health = 150;
            x.damage = 5;
            break;
        case 2:
            x.health = 100;
            x.damage = 10;
            break;
        case 3:
            x.health = 75;
            x.damage = 15;
            break;
        default:
            cout << "Invalid choice, setting to Medium difficulty." << endl;
            x.health = 100;
            x.damage = 10;
            break;
    }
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
        difficulty(gamer);
        cout << "Set a name for your character\n>";
        cin >> gamer.name;
        cout << "Welcome " << gamer.name << "\n Health: " << gamer.health << "\nDamage: " << gamer.damage << "\nScore: " << gamer.score << "\nLevel: " << gamer.level << endl;

    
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