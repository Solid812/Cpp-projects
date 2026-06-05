#include <iostream>

using namespace std;

int menu01(){
    int choice;

    int epanal = 1;
    while (epanal != 0){  
        cout << "***** Menu *****\n";
        cout << "(1) Ekdosi eisitiriou \n(2) Service \n(3) Exit\n: ";
        cin >> choice;
        
        if (choice != 1 && choice != 2 && choice != 3){
            cout << "Apo 1-3\n";
        }
        else {
            epanal = 0;
        }
    }
    return choice;
}

int ekdosiEisitiriou(){
    int numTickets;

    int epanal = 1;
    while (epanal != 0){
        cout << "***** Ekdosi eisitiriou *****\nKosto eisitiriou 1.50 Euro\n";
        cout << "To orio einai 10 eisitiria\nArithmos eisitirion : "; cin >> numTickets;

        if (numTickets < 1 || numTickets > 10){
            cout << "Apo 1 - 10\n";
        }
        else {
            epanal = 0;
        }
    }
    return numTickets;
}

void pliromi(float cost, int numTickets){
    float sum = 0.0, lefta;


    while (sum < cost){
        cout << "Dexete kermata ton 0.10, 0.20, 0.50, 1 kai 2 \nPliroste : "; cin >> lefta;

        if (lefta != 0.10f && lefta != 0.20f && lefta != 0.50f && lefta != 1.0f && lefta != 2.0f){
            cout << "Den dexete "<< lefta <<endl;
        }

        else  {
            sum = sum + lefta;
            if (sum < cost) {
                cout << "Exete simplirosi " << sum << " Euro\n";
                cout << "Sas apomenoun " << cost - sum << " Euro\n\n";
            }
        }

    }

    if (sum > cost){
        cout << "Oriste ta resta sas : "<< sum - cost << endl;
    }

    if (cost > 1.50){
        cout << "Oriste ta "<< numTickets <<" sas eisitiria\n";
    }
    else {
        cout <<"Orise to eisitirio sas\n";
    }
}

int main(){
    float cost = 1.50, numTickets = 1;
    int choice = menu01();

    if (choice == 1){
        int choice2 = ekdosiEisitiriou();

        pliromi(cost * choice2, choice2);
    }
    else if (choice == 2){
        cout<< "Service\n";
    }
    else if (choice == 3)
    {
        cout <<"Bye\n";
    }
    
    
    system("pause");
    return 0;
}