/*
Napisz program, ktory spyta o nazwe pliku zrodlowego i wynikowego, a nastepnie
wywola funkcje NumeryLinii, ktora z pliku tekstowego o podanej nazwie,
przepisze do pliku wynikowego o podanej nazwie, numery linii, w ktorych
w pliku zrodlowym wystepuje liczba wieksza od dwoch poprzednich, tworzac
jednoczesnie trzyliczbowy ciag niemalejacy.

W pliku lmale.txt zapisano kilkaset calkowitych, nieujemnych liczb maksymalnie 3-cyfrowych.

Pamietaj: wewnatrz funkcji nie uzywaj zmiennych globalnych
*/

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

void NumeryLini(string odczyt, string zapis)
{
    ifstream plo;
    ofstream plz;
    int a, b, c;
    plo.open(odczyt);
    plz.open(zapis);
    plo>>a;
    plo>>b;
    int i=2;
    while(!plo.eof())
    {
        plo>>c;
        if(plo.fail())
        {
            break;
        }
        i++;
        if(b-a>=0&&c-b>0)    //if(c>b&&c>a&&b>=a)
        {
            plz<<i<<endl;
        }
        a=b;
        b=c;
    }
    plo.close();
    plz.close();
    return;

}
int main()
{
    string odczyt="lmale.txt";
    string zapis="wyniki.txt";
    //cin>>odczyt;
    //cin>>zapis;
    NumeryLini(odczyt, zapis);
}
