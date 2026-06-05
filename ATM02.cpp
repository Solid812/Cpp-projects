#include <iostream>

using namespace std;

void login(){
    int pin = 0;

    while (pin != 1234){
        cout << "***** MENU *****\n";
        cout << "PIN : "; cin >> pin;

        if (pin != 1234){
            cout << "\nLathos pin\n";
        }
    }
    
}

int menu(){
    int choice;

    int epanal = 0;
    while (epanal != 1){
        cout << "***** MENU *****\n";
        cout << "(1) Kataxorisi \n(2) Analipsi \n(3)Ipolipo \n(4) Eksodos \n: ";
        cin >> choice;

        if (choice != 1 && choice != 2 && choice !=3 &&  choice != 4){
            cout << "Lathos epilogi apo 1-4\n";
        }
        else {
            epanal = 1;
        }
    }

    return choice;
}

float kataxorisi(float ipolipo){
    float sum;

    int epanal = 0;
    while (epanal != 1){
        cout <<"***** Kataxorisi *****\n";
        cout <<"Ipolipo : " << ipolipo <<endl;

        cout <<"(Apo 0 - 1000) \nPoso pou thelete na kataxorisete : "; cin >> sum;

        if (ipolipo < 0 && ipolipo > 1000){
            cout << "Eiste ektos oriwn\n";
        }
        else {
            epanal = 1;
        }
    }
    return sum;
}

float analipsi(float ipolipo){
    float sum;

    int epanal = 1;
    while (epanal != 0){
        cout << "***** Analipsi *****\n";
        cout << "Ipolipo : " << ipolipo <<endl;

        cout << "Poso gia analipsi : "; cin >> sum;

        if (sum < 0 && sum > 1000){
            cout << "Eiste ektos oriwn\n";
        }
        else if (sum > ipolipo){
            cout << "Kseperasate to ipolipo sas\n";
        }
        else {
            epanal = 0;
        }
    }
    return sum;
}

void ipolipo(float ipolipo){
    cout <<"Ipolipo : " << ipolipo <<endl;
    system("pause");
}

int main(){
    int choice, epanal = 1, Ipolipo = 0;
    login();

    while (epanal != 0){
        choice = menu();

        if (choice == 1){
            float sum01 = kataxorisi(Ipolipo);
            Ipolipo += sum01;
        }
        else if (choice == 2){
            float sum02 = analipsi(Ipolipo);
            Ipolipo -= sum02;
        }
        else if (choice == 3){
            ipolipo(Ipolipo);
        }
        else if (choice == 4){
            break;
        }
    }
    system("pause");
    return 0;
}