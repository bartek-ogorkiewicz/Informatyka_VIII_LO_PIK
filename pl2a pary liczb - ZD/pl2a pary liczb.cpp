/// W pliku PARY_LICZB.TXT znajduje sie 1 000 par liczb. Kazda para w jednym wierszu.
/// Liczby w parze rozdzielone sa spacja. Wszystkie liczby sa calkowite dodatnie, nie wieksze niz 30 000.
///
///
/// Napisz program(y), który(e) dla danych z pliku PARY_LICZB.TXT daje(a) odpowiedzi
/// do ponizszych podpunktów. Odpowiedzi zapisz w pliku WYNIKI.TXT, a kazda
/// odpowiedz poprzedz litera oznaczajaca ten podpunkt.
///
///    a) Ile jest wierszy, w których jedna z wystepujacych tam liczb jest wielokrotnoscia
///        tej drugiej?
///    b) Ile jest wierszy zawierajacych pary liczb wzglednie pierwszych, czyli takich, ktorych
///        najwiekszy wspolny dzielnik tych liczb równa sie 1?
///    c) Ile jest wierszy, dla ktorych suma cyfr pierwszej liczby jest rowna sumie cyfr
///        drugiej liczby?
///

#include <iostream>
#include <fstream>

using namespace std;
int NWD(int a, int b)
{
    if(b==0)
    {
        return a;
    }
    return NWD(b, (a%b));
}
bool cyfr(int a, int b)
{
    int suma1=0;
    int suma2=0;
    while(a!=0)
    {
        suma1=suma1+a%10;
        a=a/10;
    }
    while(b!=0)
    {
        suma2=suma2+b%10;
        b=b/10;
    }
    if(suma1==suma2)
    {
        return true;
    }
    return false;
}
int main()
{
    ifstream plo;
    int a, b;
    int ile=0;
    int ile2=0;
    int ile3=0;
    plo.open("PARY_LICZB.txt");
    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        if(a%b==0||b%a==0)
        {
            ile++;
        }
        if(NWD(a, b)==1)
        {
            ile2++;
        }
        if(cyfr(a, b))
        {
            cout<<a<<" "<<b<<endl;
            ile3++;
        }

    }
    cout<<endl;
    cout<<ile<<endl;
    cout<<ile2<<endl;
    cout<<ile3;
    plo.close();
    return 0;
}
