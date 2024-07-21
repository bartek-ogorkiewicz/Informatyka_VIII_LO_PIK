#include <iostream>

using namespace std;
typedef struct typ_rek
{
    typ_rek *wskp;
    float liczba;
};
float operacja(float a, float b, char znak)
{
    switch(znak)
    {
        case'+':
        {
            return a+b;
        }
        case'-':
        {
            return a-b;
        }
        case'*':
        {
            return a*b;
        }
        case'/':
        {
            return a/b;
        }
    }
}
int wielkosc(typ_rek* wsk)
{
    int i=0;
    while(wsk!=NULL)
    {
        i++;
        wsk=wsk->wskp;
    }
    return i;
}
void push(typ_rek* &wsk, float n)
{
    typ_rek *wskpom=wsk;
    wsk=new typ_rek;
    wsk->liczba=n;
    wsk->wskp=wskpom;

}
void pop(typ_rek* &wsk)
{
    typ_rek *wskpom=wsk->wskp;
    delete wsk;
    wsk=wskpom;
}
float ONP(string s)
{
    typ_rek *wsk=NULL;
    float a, b, wynik;
    bool byla=false;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            push(wsk, s[i]-'0');
        }
        else
        {
            byla=true;
            if(wielkosc(wsk)<2)
            {
                cout<<"Niepoprawne wyrazenie "<<endl;
                return 0;
            }
            a=wsk->liczba;
            pop(wsk);
            b=wsk->liczba;
            pop(wsk);
            push(wsk, operacja(b, a, s[i]));

        }
    }
    if(wielkosc(wsk)!=1||!byla)
    {
        cout<<"Niepoprawne wyrazenie "<<endl;
        return 0;
    }
    wynik=wsk->liczba;
    delete wsk;
    return wynik;

}
int main()
{
    string s;
    cout<<"Podaj wyrazenie arytmetyczne w odwrotnej notacji polskiej "<<endl;
    getline(cin, s);
    cout<<ONP(s)<<endl;
    return 0;
}
