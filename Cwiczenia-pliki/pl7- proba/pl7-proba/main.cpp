#include <iostream>
#include <fstream>

using namespace std;
bool czy(string liczba)
{
    for(int i=1; i<liczba.size(); i++)
    {
        if(liczba[i]<=liczba[i-1])
        {
            return false;
        }
    }
    return true;
}
int suma(int liczba)
{
    int suma=0;
    while(liczba>0)
    {
        suma=suma+liczba%10;
        liczba=liczba/10;
    }
    return suma;
}
void NumeryLinii(string odczyt, string zapis)
{
    ifstream plo;
    ofstream plz;
    plo.open(odczyt);
    plz.open(zapis);
    int a;
    string b;
    int i=0;
    int mini, maxi;
    maxi=0;
    mini=1000000000;
    int x;
    plz<<"Zadanie 3: "<<endl;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(a%2==0)
        {
            i++;
        }
        x=suma(a);
        if(x>maxi)
        {
            maxi=x;
        }
        if(x<mini)
        {
            mini=x;
        }
        b=to_string(a);
        if(czy(b))
        {
            plz<<a<<endl;
        }
    }
    plz<<"Zadanie 2: "<<endl;
    plz<<mini<<" "<<maxi<<endl;
    plz<<"Zadanie 1: "<<endl;
    plz<<i<<endl;
    plo.close();
    plz.close();

    return;
}
int main()
{
    string odczyt="cyfry.txt";
    string zapis="zadanie4.txt";
    NumeryLinii(odczyt, zapis);
    return 0;
}

