#include <iostream>

#define reset   "\033[0m"
#define red     "\033[31m"
#define green   "\033[32m"    //XROMATA
#define yellow  "\033[33m"
#define cyan    "\033[36m"
#define magenta "\033[35m"
#define bold      "\033[1m"
#define underline  "\033[4m"
#define b_green    "\033[92m" // Bright Green
#define b_yellow   "\033[93m" // Bright Yellow

using namespace std;

int epilogi(){
    int choice;

    while (true){
        cout << "Dialekse build\n(1)"<< red << "Fire\n" << reset << "(2)" << yellow <<"Electro" << reset <<"\n:";
        cin >> choice;
    
        if (choice == 1 || choice == 2){
            return choice;
        }
        cout << magenta <<"Lathos epilogi" << reset << "\n";
    }
}

void battle(int choice){
    int attacksH ,attacksL;
    int round = 1, attack , Hp = 100 , dmg;


    if (choice == 1){
        attacksH = 50;
        attacksL = 25;
    }
    else if (choice == 2){
        attacksH = 35;
        attacksL = 15;
    }
    
    cout<< bold <<"/***** Battle *****/"<<endl;
    int epanal = 1;
    while (epanal != 0 && Hp > 0){

        int epanal2 = 1;
        while (epanal2 != 0){
            cout<< underline <<"/*** Round " << round++ <<" ***/" <<endl;
            cout << bold << "Dialekse to attack sou" << reset << ":\n(1) Heavy\n(2) Light\n:";
            cin >> attack;

            if (attack !=1 && attack !=2){
                cout<< magenta <<"Lathos epilogi\n";
            }

            system("cls");

            if (attack == 1 || attack == 2){
                epanal2 = 0;
            }
        }

        if (attack == 1){
            dmg = attacksH;
        }
        else if (attack == 2){
            dmg = attacksL;
        }

        Hp -= dmg;

        if (Hp <= 0 ){
            cout<< "To boss itithike"<<endl;
        }
        else {
        cout << "Succesful hit\nYou dealt "<< dmg <<" damage\nRemaining HP : "<< Hp <<endl;
        }

    }   
}

int main(){
    int choice;

    int choice2 = 1;
    while (choice2 != 0){
        choice = epilogi();
        system("cls");

        battle(choice);
        cout << "Thes ksana?\n(Any) NAI\n(0) OXI\n:"; cin >> choice2;
        system("cls");
    }
    
    system("pause");
    return 0;
}