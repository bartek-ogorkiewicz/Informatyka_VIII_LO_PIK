#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;

void pary(string s, string sz)
{
    int liczba;
    int ile = 0;
    ifstream plo;
    plo.open(s);

    while(!plo.eof())
    {
        plo >> liczba;
        if (liczba%2==0)
        {
            ile++;
        }
    }
    cout << ile << endl;
    ofstream plz;
    plz.open(sz);
    plz << "a: " << ile << endl;
    plo.close();
    plz.close();
}

void maleduze(string s, string sz)
{
    ifstream plo;
    plo.open(s);
    int liczba, buf, buf1, mala, duza;
    int d = 0;
    int m = 0;
    int suma = 0;

    while (!plo.eof())
    {
        plo >> liczba;
        buf1 = liczba;
        while(liczba)
        {

            buf = liczba/10;
            suma = suma + liczba%10;
            liczba = buf;
        }
        if (m == 0)
        {
            m = suma;
            mala = buf1;
        }
        if (suma > d)
        {
            d = suma;
            duza = buf1;
        }

        if(suma < m)
        {
            m = suma;
            mala = buf1;
        }




    }
    cout << mala << endl;
    cout << duza << endl;
    ofstream plz;
    plz.open(sz, ios_base::app);
    plz << "b: " << mala << " " << duza << endl;

    plo.close();
    plz.close();
}

void rosnaco(string s, string sz)
{
    int liczba;
    int liczba1;
    int buf;
    ofstream plz;
    plz.open(sz, ios_base::app);
    plz << "c: ";

    ifstream plo;
    plo.open(s);
    while(!plo.eof())
    {
        plo >> liczba;
        liczba1 = liczba;
        while (liczba%10 > liczba%100/10)
        {
             liczba = liczba/10;
        }
        if (liczba == 0)
        {
            cout <<liczba1 << " ";
            plz << liczba1 << " ";

        }

    }
    plz.close();
    plo.close();
}

int main()
{
    string s = "cyfry.txt";
    string sz = "zadanie4.txt";
    pary(s,sz);
    maleduze(s,sz);
    rosnaco(s,sz);

}
