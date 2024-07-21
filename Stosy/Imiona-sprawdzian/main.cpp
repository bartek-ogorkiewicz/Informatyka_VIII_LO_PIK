#include <iostream>
#include <fstream>

using namespace std;

typedef struct typ_rek
{
    string imie;
    typ_rek *wskp;
};
void wypisz(typ_rek *wskt)
{
    while(wskt!=NULL)
    {
        cout<<wskt->imie<<endl;;
        wskt=wskt->wskp;
    }
}
void usun(typ_rek * &wsk)
{
    typ_rek *wskpom;
    while(wsk!=NULL)
    {
        wskpom=wsk->wskp;
        delete wsk;
        wsk=wskpom;
    }
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("imiona.txt");
    plz.open("wyniki.txt");
    string s;
    typ_rek *wsk=NULL;
    typ_rek *wskpom=NULL;
    while(!plo.eof())
    {
        plo>>s;
        if(plo.fail())
        {
            break;
        }
        wskpom=wsk;
        wsk=new typ_rek;
        wsk->imie=s;
        wsk->wskp=wskpom;

    }
    wypisz(wsk);
    usun(wsk);
    cout<<wsk;
    plo.close();
    plz.close();
    return 0;
}
