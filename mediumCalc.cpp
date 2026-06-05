#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int epilogi(){
    long num1;
    cout<<"Ti thes\n1.Prosthsi\n2.Afairesi\n3.Pollaplasiasmos\n4.Diesresi\n5.Dinami"<<endl;
    cin>>num1;
    while (num1!=1 && num1!=2 && num1!=3 && num1!=4 && num1!=5){
        cout<<"Lathos epelekse 1 h 2\n1.Prosthesi\n2.Afairesi\n3.Pollaplasiasmos\n4.Diesresi\n5.Dinami"<<endl;
        cin>>num1;
    }
    return num1;
}
int read1(){
    long num1;
    cout<<"Dose 1 arithmo :"<<endl;
    cin>>num1;
    return num1;
}
int read2(){
    long num2;
    cout<<"Dose 2 arithmo :"<<endl;
    cin>>num2;
    return num2;
}
void paste(float A){
    cout<<"To apotelsma einai :"<<A<<endl;
}

int calc1(long a,long b){
    return a+b;
}
int calc2(long a,long b){
    return a-b;
}
int calc3(long a,long b){
    return a*b;
}
int calc4(double a,double b){
    if (b==0){
        cout<<"Error cannot ne devided by 0"<<endl;
    }
    return a/b;
}
int calc5(double a,double b){
        return pow(a,b);
}
int main(){
    long A,B,C,D,E,G,num1,num2;
    int choice,decision;
    double F;
    while (decision!=2){
    choice = epilogi();
    A=read1();
    B=read2();
    if (choice ==1){
        C=calc1(A,B);
        paste(C);
    }
    else if (choice ==2){
        D=calc2(A,B);
        paste(D);
    }
    else if (choice ==3){
        E=calc3(A,B);
        paste(E);
    }
    else if (choice ==4){
        F=calc4(A,B);
        paste(F);
    }
    else if (choice ==5){
        G=calc5(A,B);
        paste(G);
    }
    cout<<"\nThelete ksana?\n1.NAI\n2.OXI\n:";
    cin>>decision;
}
    system("pause");
    return 0;
}
