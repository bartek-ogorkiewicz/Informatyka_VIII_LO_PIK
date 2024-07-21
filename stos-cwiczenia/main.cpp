#include <iostream>

using namespace std;
typedef struct typ_rek
{
    int liczba;
    typ_rek *wskp;

};
typ_rek *wierzch;
void NaStos(typ_rek* &wsk, int ile)
{
    typ_rek *wskpom=wsk;
    for(int i=1; i<=ile; i++)
    {
        wsk=new typ_rek;
        wsk->liczba=i;
        wsk->wskp=wskpom;
        wskpom=wsk;
    }
}
typ_rek* wskaz(typ_rek* wsk, int ile)
{

    for(int i=1; i<ile; i++)
    {
        wsk=wsk->wskp;
    }
    return wsk;

}
void pop(typ_rek* &wsk)
{
    typ_rek* wskpom;
    if(wsk!=NULL)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
void KasujStos(typ_rek* &wsk)
{
    typ_rek *wskpom=NULL;
    while(wsk!=NULL)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
void push(typ_rek* &wsk, int n)
{
    typ_rek *wskpom=NULL;
    wskpom=wsk;
    wsk=new typ_rek;
    wsk->wskp=wskpom;
    wsk->liczba=n;


}
void usun(typ_rek* &wsk, int n)
{
    typ_rek* wskpom=NULL;
    for(int i=1; i<=n; i++)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
int main()
{
    NaStos(wierzch, 10);
    cout<<wierzch->liczba<<endl;
    usun(wierzch, 3);
    cout<<wierzch->liczba<<endl;
    KasujStos(wierzch);
    cout<<wierzch<<endl;
    return 0;
}
