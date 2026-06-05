#include <iostream>
#include <cstdlib> // Για τις rand() και srand()
#include <ctime>   // Για τη συνάρτηση time()

using namespace std;

int main(){
    int epanal = 1 , num1 , count = 0;

    srand(time(0));

    int randomNum = (rand() % 100) + 1;

    cout << "Tixaios arithmos (1-100) " <<endl;

    while (epanal !=0){
        cout << "Mantepse ton arithmo : "; cin >> num1;
        count++;

        if (num1 < randomNum){
        cout << "O arithmos einai megaliteros" <<endl;
        }
        else if (num1 > randomNum){
        cout << "O arithmos einai mikroteros"<<endl;
        }
        else {
            cout << "To brikes bro se "<<count<<" prospathies"<<endl;
            epanal = 0;
        }
    }

    system("pause");
    return 0;
}