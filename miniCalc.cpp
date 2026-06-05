#include <iostream>
#include <cstdlib>
#include <cmath>
#include <iomanip>
using namespace std;


int main(){
    long num1,num2,epilogi,sum;
    cout<<"Ti epithimis?"<<endl<<"1.Prosthesi"<<endl<<"2.Afairesi"<<endl<<"3.Pollaplasiasmos"<<endl;
    cin>>epilogi;

    if (epilogi == 1){
        cout<<"Prosthesi"<<endl<<"Dose mou timi na ipologiso :";
        cin>>num1;
        cout<<"Dose mou deuteri timi na ipologiso :";
        cin>>num2;

        sum=num1+num2;
    }
    if (epilogi == 2){
        cout<<"Afairesi"<<endl<<"Dose mou timi na ipologiso :";
        cin>>num1;
        cout<<"Dose mou deuteri timi na ipologiso :";
        cin>>num2;
        sum=num1-num2;
    }
    if (epilogi == 3){
        cout<<"Pollaplasiasmos"<<endl<<"Dose mou timi na ipologiso :";
        cin>>num1;
        cout<<"Dose mou deuteri timi na ipologiso :";
        cin>>num2;
        sum=num1*num2;
    }

    cout<<"To apotelesma einai : "<<sum<<endl;
    system("pause");
    return 0;
}
