#include <bits/stdc++.h>
using namespace std;

float a,b,c, delta, x1,x2;

void policz(float a, float b, float c){
    float
    delta = (b*b) - (4*a*c);
    cout<<"delta: "<<delta<<endl;
    if(delta>=0){
        x1=(-b-sqrt(delta))/(2*a);
        x2=(-b+sqrt(delta))/(2*a);
        cout<<"x1: "<<x1<<endl;
        cout<<"x2: "<<x2<<endl;
    }else{
        float k,l;
        k=(-b)/(2*a);
        l=sqrt(-delta)/(2*a);

        if(l<0){
            cout<<"x1: "<<k<<" + j"<<-l<<endl;
            cout<<"x1: "<<k<<" - j"<<-l<<endl;
        }
        else{
            cout<<"x1: "<<k<<" - j"<<l<<endl;
            cout<<"x1: "<<k<<" + j"<<l<<endl;
        }

    }
}

void pobierzZmienne(){
    cout<<"Podaj a: (nie 0) ";
    do{
        cin.clear();
        cin.sync();
        cin>>a;
        if(cin.fail() || a==0){cout<<"nieprawidlowa wartosc a, podaj jeszcze raz: ";}
    }while(cin.fail() || a==0);

    cout<<"Podaj b: ";
    do{
        cin.clear();
        cin.sync();
        cin>>b;
        if(cin.fail()){cout<<"nieprawidlowa wartosc b, podaj jeszcze raz: ";}
    }while(cin.fail());

    cout<<"Podaj c: ";
    do{
        cin.clear();
        cin.sync();
        cin>>c;
        if(cin.fail()){cout<<"nieprawidlowa wartosc c, podaj jeszcze raz: ";}
    }while(cin.fail());
}

main(){
    system("cls");
    pobierzZmienne();
    policz(a, b, c);
}
