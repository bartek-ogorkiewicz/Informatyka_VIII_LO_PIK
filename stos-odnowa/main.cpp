#include <iostream>

using namespace std;
//blok stosu
typedef struct typ{
    typ *wskp;
    int liczba;
};
//deklaracja wskaznika
typ *wierzch;
//funkcje
void buduj(typ* &wsk, int n)
{
    typ *wskpom=NULL;
    int k=0;
    if(wsk!=NULL)
    {
        k=wsk->liczba;
    }
    for(int i=1; i<=n; i++)
    {
        k++;
        wskpom=wsk;
        wsk=new typ;
        wsk->liczba=k;
        wsk->wskp=wskpom;
    }
}
void wypis(typ* wsk)
{
    while(wsk!=NULL)
    {
        cout<<wsk->liczba<<" ";
        wsk=wsk->wskp;
    }
    cout<<endl;
}
void usuwanie(typ* &wsk)
{
    typ *wskpom=NULL;
    while(wsk!=NULL)
    {
        cout<<wsk->liczba<<" ";
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;;
    }
    cout<<endl;
}
void usuwanie2(typ* &wsk)
{

    typ *wskpom=NULL;
    while(wsk!=NULL)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;;
    }
}
int wielkosc(typ* wsk)
{
    int i=0;
    while(wsk!=NULL)
    {
        wsk=wsk->wskp;
        i++;
    }
    return i;
}
void push(typ* &wsk)
{
    typ *wskpom=wsk;
    wsk=new typ;
    wsk->wskp=wskpom;
}
void pop(typ* &wsk)
{
    if(wsk!=NULL)
    {
        typ *wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
void usuwanie_n(typ* &wsk, int n)
{
    typ* wskpom=NULL;
    for(int i=1; i<=n; i++)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
typ* nty_element(typ* wsk, int n)
{
    for(int i=1; i<n; i++)
    {
        wsk=wsk->wskp;
    }
    return wsk;
}
void wyrwij(typ* &wsk1, int n)
{
    typ* wsk=wsk1;
    typ *wskpom=NULL;
    if(n!=wielkosc(wsk1)||n!=1){
        for(int i=1; i<n; i++)
        {
            wskpom=wsk;
            wsk=wsk->wskp;
        }
        wskpom->wskp=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
    else if(n==1)
    {
        pop(wsk1);
    }
    else if(n==wielkosc(wsk1))
    {
        while(wsk!=NULL)
        {
            wskpom=wsk;
            wsk=wsk->wskp;
        }
        delete wsk;
        wsk=wskpom;
        wsk->wskp=NULL;
    }
}

int main()
{
    buduj(wierzch, 10);
    buduj(wierzch, 5);
    wypis(wierzch);
    cout<<nty_element(wierzch, 3)->liczba<<endl;
    wyrwij(wierzch, 15);
    wypis(wierzch);
    cout<<nty_element(wierzch, 14)->liczba<<endl;
    return 0;
}
