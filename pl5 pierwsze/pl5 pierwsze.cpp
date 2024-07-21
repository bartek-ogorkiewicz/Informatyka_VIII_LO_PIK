/// Napisz program, ktory spyta o nazwe pliku zrodlowego i wynikowego, a nastepnie
/// wywola funkcje NumeryLinii, ktora z pliku tekstowego o podanej nazwie,
/// przepisze do pliku wynikowego o podanej nazwie, numery linii, w ktorych
/// w pliku zrodlowym wystepuja liczby pierwsze.
///
/// W pliku lmale.txt zapisano kilkaset calkowitych, nieujemnych liczb maksymalnie 3-cyfrowych.
///
/// Pamietaj: wewnatrz funkcji nie uzywaj zmiennych globalnych
///   oraz : zoptymalizuj sprawdzanie liczb pierwszych.

#include<iostream>
#include<fstream>
#include<cmath>

using namespace std;
bool pierwsza(int n)
{
    if(n==1||n==0)
    {
        return false;
    }
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }
    return true;
}
int NumeryLinii(string odczyt, string zapis)
{
    ifstream plo;
    ofstream plz;
    plo.open(odczyt);
    plz.open(zapis);
    int liczba;
    int i=0;
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        i++;
        if(pierwsza(liczba))
        {
            plz<<i<<endl;
        }
    }
    plo.close();
    plz.close();
    return 0;
}
int main()
{
    string odczyt="lmale.txt";
    string zapis="wyniki.txt";
    NumeryLinii(odczyt, zapis);
    return 0;
}
