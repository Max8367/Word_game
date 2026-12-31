#include<iostream>
#include<string>
#include<thread>
#include<chrono>
using namespace std;

struct intity{ /*The characters structure */
string name;
int health;
int damage;
int score;
int level;
};

void damege(intity &x , intity &y){/*When an intity take a damage*/

    x.health = y.damage - x.health;


}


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


void story1(intity x){ /*The first part of the story*/    
    cout << "Once upon a time, in a land far away with the name of " ; settextcolor(108,110,250) ; cout << "\033[1mVolarias" ; restextcolor();
    cout <<",\nthere was a kingdom ruled by a wise king ; they lived in peace\n" ;this_thread::sleep_for(chrono::milliseconds(5000));

    
    cout << "\nuntil one day from a very far away an evil intity called" ; 
    settextcolor(255,88,120); cout << "\033[1mShadowfax" << endl ; restextcolor();
    this_thread::sleep_for(chrono::milliseconds(5000));

    
    cout << "\nthe king made a wise decisionm , he chosed a strong , brave,\nand honorable hero called: ";
    settextcolor(159,255,120); cout <<x.name << endl; restextcolor(); this_thread::sleep_for(chrono::milliseconds(5000 ));

    
    cout << "\nthe king sent the honorable worrior to set an end for \nShadowfax and his evil army, the worrior accepted the king's request";
    cout << "\nand set out on a journey to defeat Shadowfax and bring peace back\nto the kingdom of Volarias." << endl << endl;
    this_thread::sleep_for(chrono::milliseconds(5000));
}

void story2(intity x){/*The second part of the story*/
cout << "\033[1mFirst mission: Into the dark" << endl;this_thread::sleep_for(chrono::milliseconds(5000));
cout << "\nTo set an ends for Shadowfax," << x.name << "had to reach to "; settextcolor(255,88,120);
cout << "The Dark Land"; this_thread::sleep_for(chrono::milliseconds(5000)); restextcolor(); 
cout << "\nWhere the evil's roots are living" ; 
cout << "When our hero reached\n the chors a spcasile encounter happen !" << endl;
}

void fight(intity &x , intity &y){

    int input1;
    cout << y.name << "\t" << x.name << endl;
    cout << y.health << "\t" << x.health << endl;
    cout << y.level << "\t" << x.level << endl;
    cout << "Your turn, choose an action\n(1)Attalck\t(2)defense(3)exit";
    cin >> input1 ;


};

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
cout << "Welcome to Volarias";  settextcolor(159,255,120);
cout << "\n(1) Start Game" <<  endl; settextcolor(255,253,124);
cout << "(2)exit" << endl; restextcolor(); cout << ">";
cin >> input ;

switch (input) {
    case 1://The game starts here
    {
        intity gamer;
        player(gamer);
        difficulty(gamer);
        cout << "Set a name for your character\n>";
        cin >> gamer.name;
        cout << "\nName: " << gamer.name << "\nHealth: " << gamer.health << "\nDamage: " << gamer.damage << "\nScore: " << gamer.score << "\nLevel: " << gamer.level << endl << endl;
        this_thread::sleep_for(chrono::milliseconds(5000));
        story1(gamer);
        story2(gamer);
        intity dodo; /*Basic monstor*/
        fight(gamer,dodo);




    
        break;
    }
    case 2://For leaving the program
     {
           cout << "Thanks for playing!" << endl;
        break;
    }
}


return 0;

}