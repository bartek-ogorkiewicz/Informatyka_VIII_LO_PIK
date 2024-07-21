/// Napisz program, ktory spyta o nazwe pliku zrodlowego i wynikowego, a nastepnie
/// wywola funkcje NumeryLinii, ktora z pliku tekstowego o podanej nazwie,
/// przepisze do pliku wynikowego o podanej nazwie, numery linii, w ktorych
/// w pliku zrodlowym wystepuja liczby pierwsze.
///
/// W pliku lmale.txt zapisano kilkaset calkowitych, nieujemnych liczb maksymalnie 3-cyfrowych.
///
/// Pamietaj: wewnatrz funkcji nie uzywaj zmiennych globalnych
///   oraz : zoptymalizuj sprawdzanie liczb pierwszych.

#include <iostream>
#include <fstream>
#include <math.h>
using namespace std;

string odczyt,zapis;

void func(string odczyt,string zapis);

int main(){
    // cin>>odczyt;
    // cin>>zapis;
    odczyt="lmale.txt";
    zapis="wynik.txt";
    func(odczyt,zapis);
}

void func(string odczyt, string zapis){
    int a = 0, i=1;
    bool dzieli;
    ifstream plo;
    plo.open(odczyt);
    ofstream plz;
    plz.open(zapis);

    while(!plo.eof()){
        dzieli = false;
        plo>>a;
        if(plo.fail()){
            break;
        }
        if(a<=2){
            continue;
        }
        for(int j = 2;j<=sqrt(a);j++){
            if(a%j==0){
                dzieli=true;
                break;
            }
        }
        if(!dzieli){
            plz<<i<<endl;
        }
        i++;
    }
    plo.close();
    plz.close();
}
