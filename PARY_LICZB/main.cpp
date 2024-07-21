/*
W pliku PARY_LICZB.TXT znajduje siê 1 000 par liczb. Ka¿da para w jednym wierszu.
Liczby w parze rozdzielone s¹ spacj¹. Wszystkie liczby s¹ ca³kowite dodatnie, nie wiêksze
ni¿ 30 000.

Napisz program(y), który(e) dla danych z pliku PARY_LICZB.TXT daje(¹) odpowiedzi
do poni¿szych podpunktów. Odpowiedzi zapisz w pliku ZADANIE5.TXT, a ka¿d¹
odpowiedŸ poprzedŸ liter¹ oznaczaj¹c¹ ten podpunkt.

    a) Ile jest wierszy, w których jedna z wystêpuj¹cych tam liczb jest wielokrotnoœci¹
        tej drugiej?
    b) Ile jest wierszy zawieraj¹cych pary liczb wzglêdnie pierwszych, czyli takich, których
        najwiêkszy wspólny dzielnik tych liczb równa siê 1?
    c) Ile jest wierszy, dla których suma cyfr pierwszej liczby jest równa sumie cyfr
        drugiej liczby?
*/
#include <iostream>
#include <fstream>

using namespace std;
int NWD(int a, int b)
{
    if(b==0)
    {
        return a;
    }
    return NWD(b, a%b);
}
int main()
{
    ifstream plo;
    ofstream plz;
    int ile=0;
    int a;
    int b;
    int ile2=0;

    plo.open("dane.txt");
    plz.open("wyniki.txt");
    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        if(NWD(a, b)==1)
        {
            cout<<a<<" , "<<b<<endl;
            ile++;
        }
        if(a%b==0||b%a==0)
        {
            cout<<a<<" , "<<b<<endl;
            ile2++;
        }
    }
    cout<<ile<<endl;
    cout<<ile2;
    plo.close();
    plz.close();
    return 0;
}
