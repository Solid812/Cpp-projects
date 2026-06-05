#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>
#include <windows.h> //Bibliothiki gia Sleep()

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

int main(){
    string onoma,olokliroOnoma,line;
    long num1,num2;

    cout<< magenta <<"Dose onoma stn praksi sou\n"<< reset <<":";cin>>onoma;
    olokliroOnoma = onoma +".txt";

    system("cls");

    cout << b_green << "Dimiourgia arxeiou: " << endl;//PAUSI
    cout << "Parakalw perimenete:"<<reset << yellow <<" [";

    for (int i = 0; i < 10; i++) {
        cout << "%";     
        Sleep(150);                     
    }
    
    cout << "]"<< reset <<" 100%";
    Sleep(200);
    system("cls");

    ofstream outFile(olokliroOnoma);

    if(outFile.is_open()){
        cout <<cyan<< "Dose noumero :"; cin>>num1;
        cout << "Dose noumero :"; cin>>num2;
        cout << num1+num2 << endl;

        outFile << "1o NOUMERO : "<< num1 <<endl;
        outFile << "2o NOUMERO : "<< num2 <<endl;
        outFile << "To apotelesma einai : "<<num1+num2<<endl;
        outFile.close();
    
    system("cls");

    cout<<"Apothikeusi arxeiou."<<endl;//PAUSI
    cout<<"Parakalo perimenete [";

    for (int i = 0; i < 10; i++) {
        cout << "%";     
        Sleep(150);     
    }
    cout << "] 100%" << endl;
    Sleep(200);

    system("cls");//clear othoni

    cout << green << "To arxeio apothikeftikan epituxos.\n" << reset << endl;
    }

    else {
        cout << red << "Error : ta dedomena dn apothikeutikan" << reset << endl;
    }

    system("cls");

    ifstream inFile(olokliroOnoma);
        if (inFile.is_open()) {         //ANOIGMA ARXEIOY
            cout << yellow << "Parakalo perimene to arxeio sas : " << olokliroOnoma << "fortoni"<< reset << "\n[";
            
            for (int i = 0; i < 10; i++){
                 cout << "%";Sleep(150);
            }
        
                cout << " 100%]" << endl << endl;
                Sleep(200);

                system("cls");

                cout << bold << "--- PERIEXOMENA ---" << reset << endl;//PERIEXOMENA ARXEIOY
                while (getline(inFile, line)) {
                    cout << line << endl;
                }
            cout << bold << "-------------------" << reset << endl;
            inFile.close();
        } 
        else {
            cout << red << "Sfalma: To arxeio " << olokliroOnoma << " den vrethike!" << reset << endl;
        }


    system("pause");
    return 0;
}