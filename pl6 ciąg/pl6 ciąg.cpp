/// Napisz program, ktory spyta o nazwe pliku zrodlowego i wynikowego, a nastepnie
/// wywola funkcje NumeryLinii, ktora z pliku tekstowego o podanej nazwie,
/// przepisze do pliku wynikowego o podanej nazwie, numery linii, w ktorych
/// w pliku zrodlowym wystepuje liczba wieksza od dwoch poprzednich, tworzac
/// jednoczesnie trzyliczbowy ciag niemalejacy.
///
/// W pliku lmale.txt zapisano kilkaset calkowitych, nieujemnych liczb maksymalnie 3-cyfrowych.
///
/// Pamietaj: wewnatrz funkcji nie uzywaj zmiennych globalnych
#include<iostream>
#include<fstream>
using namespace std;

void NumeryLinii(string odczyt, string zapis)
{
    ifstream plo;
    ofstream plz;
    plo.open(odczyt);
    plz.open(zapis);
    int liczba;
    int i=2;
    int a, b, c;
    plo>>a;
    plo>>b;
    while(!plo.eof())
    {
        plo>>c;
        if(plo.fail())
        {
            break;
        }
        i++;
        if(c>b&&c>a&&b>=a)
        {
            plz<<i<<endl;
        }
        a=b;
        b=c;
    }
    cout<<i;
    plo.close();
    plz.close();
    return;
}
int main()
{
    string odczyt="lmale.txt";
    string zapis="wyniki.txt";
    NumeryLinii(odczyt, zapis);
    return 0;
}
