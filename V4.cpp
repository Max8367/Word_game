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

void player(intity &x){ /*Game intities function*/
x.health = 100;
x.damage = 10;
x.score = 0;
x.level = 0;
}

void settextcolor(int r, int g, int b){/*Color changing function*/
cout << "\033[38;2;" << r << ";" << g << ";" << b << "m" ;
}

void restextcolor(){/*Reset text color function*/
cout << "\033[0m";
}

void difficulty(intity &x){ /*Game difficulty function*/
    int input;
    cout << "Choose your difficulty level:\n(1) Easy\n(2) Medium\n(3) Hard" << endl;
    cin >> input;

    switch (input) {
        case 1:
            x.health = 150;
            x.damage = 15;
            break;
        case 2:
            x.health = 100;
            x.damage = 10;
            break;
        case 3:
            x.health = 75;
            x.damage = 5;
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
cout << "Welcome to Swords And Castels";  settextcolor(159,255,120);
cout << "\n(1) Start Game" <<  endl; settextcolor(255,253,124);
cout << "(2)Options-Out of order" << endl; settextcolor(255,88,120); 
cout << "(3)exit" << endl << ">"; restextcolor();
cin >> input ;

switch (input) {
    case 1://The game starts here
    {
        intity gamer;
        player(gamer);
        difficulty(gamer);
        cout << "Set a name for your character\n>";
        cin >> gamer.name;
        cout << "Name: " << gamer.name << "\nHealth: " << gamer.health << "\nDamage: " << gamer.damage << "\nScore: " << gamer.score << "\nLevel: " << gamer.level << endl;
        

    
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


return 0;

}