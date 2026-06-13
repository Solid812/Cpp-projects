#include <iostream>
#include <vector>
#include <variant>
#include <string>

using namespace std;

string menu(){
    string choice;

    while (true){
        cout << "***** Menu *****\n";
        cout << "(1) Sign In \n(2) Log In \n(3) View accounts \n(4) Exit" << endl;
        cin >> choice;

        if (choice != "1" && choice != "2" && choice != "3" && choice != "4"){
            cout << "Apo 1 - 4"<<endl;
        }

        else {
            break;
        }
    }

    return choice;
}


void logIn(vector<string>& ListUser, vector<string>& ListPass){
    string username, password;

    cout << "***** Log in *****\n";
    cout << "Username : "; cin >> username;
    cout << "Password : "; cin >> password;

    bool found = false;

    for (size_t i = 0; i < ListUser.size(); i++) {
        if (ListUser[i] == username && ListPass[i] == password) {
            found = true;
            break;
        }
    }

    if (found){
        cout << "Epytixhs syndesi";
    }
    else {
        cout << "Lathos username h password";
    }
}


void signIn(vector<string>& ListUser, vector<string>& ListPass){
    string username, password;

    cout << "***** Sign In *****"<< endl;
    cout << "Username : "; cin >> username;
    cout << "Password : "; cin >> password;

    ListUser.push_back(username);
    ListPass.push_back(password);

    cout << "O logariasmos dimiourgithike\n";

}

void viewAcc(const vector<string>& ListUser,const vector<string>& ListPass){
    if (ListUser.empty()){
        cout<<"Den iparxei logariasmos";
    }
    else {
        for (size_t i = 0; i < ListUser.size(); i++)  {
            cout << "User: " << ListUser[i] << " | Pass: " << ListPass[i] << endl;
        }
    }
}


int main() {
    vector<string> List_user = {};
    vector<string> List_pass = {};
    
    while (true){
        string choice;

        choice = menu();

        if (choice == "1"){
            signIn(List_user, List_pass);
        }
        else if (choice == "2"){
            logIn(List_user, List_pass);
        }
        else if (choice == "3"){
            viewAcc(List_user, List_pass);
        }
        else {
            break;
        }
    }
    
    system("pause");
    return 0;
}