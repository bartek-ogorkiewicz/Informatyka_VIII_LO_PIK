#include <iostream>
#include <iomanip>
using namespace std;
float fi(float tab[], int n, float x)
{
    float wynik=tab[n];
    for(int i=n-1; i>=0; i--)
    {
        wynik=wynik*x+tab[i];
    }
    return wynik;
}
float bisekcja(float a, float b, float e, int n, float tab[])
{
    if(fi(tab, n , a)==0.0)
    {
        return a;
    }
    if(fi(tab, n ,b)==0.0)
    {
        return b;
    }
    float c;
    do
    {
        c=(a+b)/2;
        if(fi(tab, n ,c)==0.0)
        {
            return c;
        }

        if(fi(tab, n ,a)*fi(tab, n ,c)<0)
        {
            b=c;
        }
        else
        {
            a=c;
        }
    }while(b-a>e);
    return (a+b)/2;
}
float odczyt(string slowo, bool niezero)
{
    float wynik;
    cout<<slowo;
    cout<<endl;
    do
    {
        cin.clear();
        cin.sync();
        cin>>wynik;
        if(cin.fail()||(wynik==0&&niezero==true))
        {
             cout<<"Zle wprowadzone dane "<<endl;
        }
    }while(cin.fail()||(wynik==0&&niezero==true));
    return wynik;
}
void przedzial(float &a, float &b)
{
        a=odczyt("Podaj poczatek przedzialu", false);
        b=odczyt("Podaj koniec przedzialu", false);
        if(a>b)
        {
            cout<<"Zle wprowadzone dane, poczatek przedzialu musi byc mniejszy niz jego koniec dlatego zamieniam ich wartosci "<<endl;
            swap(a, b);
        }
}
int precision(string s) {
    for(int i=s.size()-1; i>=0; i--)
    {
        if (s[i]!='0')
        {
            break;
        }
        s.erase(i, 1);
    }
    int k= s.find(".");
    if (k!=string::npos)
        return s.size()-k-1;
    else
        return 0;
}
int main()
{
    int n;
    float k;
    float x;
    n=odczyt("Podaj stopien wielomianu", false);
    float tab[n+1];
    bool niezero=true;
    for(int i=n; i>=0; i--)
    {
        cout<<"Podaj wspolczynnik przy potedze "<<i<<endl;
        k=odczyt("", niezero);
        niezero=false;
        tab[i]=k;
    }
    float a, b;
    przedzial(a, b);
    bool brakmiejsc=false;
    if(fi(tab, n ,a)*fi(tab, n ,b)>0)
    {
        brakmiejsc=true;
    }
    float e=odczyt("Podaj epsilon", false);
    cout<<"W przedziale: ["<<a<<"; "<< b<<"]"<< endl;
    cout<<"Margines bledu: "<<e<<endl;
    if(brakmiejsc)
    {
        cout<<"Brak miejsc zerowych"<<endl;
    }
    else
    {
        cout<<"Znalezione miejsce zerowe wynosi: ";
        cout<<fixed<<setprecision(precision(to_string(e)))<<bisekcja(a, b, e, n, tab);
    }


    return 0;
}
