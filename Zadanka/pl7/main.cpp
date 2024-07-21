#include <iostream>
#include <fstream>

using namespace std;
void parzyste(string s, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(s);
    plz.open(z, ios_base::app);
    int i=0;
    int liczba;
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        if(liczba%2==0)
        {
            i++;
        }
    }
    plz<<"Liczb parzystych jest: "<<i<<endl;
    plo.close();
    plz.close();
    return;
}
void rosnacy(string s, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(s);
    plz.open(z, ios_base::app);
    string liczba;
    bool r=true;
    plz<<"Liczba ktorych cyfry tworza ciag rosnacy: "<<endl;
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        for(int i=1; i<liczba.size(); i++)
        {
            if(liczba[i]-liczba[i-1]<=0)
            {
                r=false;
            }
        }
        if(r)
        {
            plz<<liczba<<endl;
        }
        r=true;
    }

    plo.close();
    plz.close();
    return;
}
int sumacyfr(int liczba)
{
    int suma=0;
    while(liczba>0)
    {
        suma=suma+liczba%10;
        liczba=liczba/10;
    }
    return suma;
}
void minimaxi(string s, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(s);
    plz.open(z, ios_base::app);
    int liczba, a, b;
    int suma;
    int mini=0;
    int maxi=0;;
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        suma=sumacyfr(liczba);
        if(mini==0)
        {
            mini=suma;
            b=liczba;
        }
        if(suma>maxi)
        {
            maxi=suma;
            a=liczba;
        }
        if(suma<mini)
        {
            mini=suma;
            b=liczba;
        }
    }
    plz<<"Najwieksza: "<<maxi<<" Najmniejsza: "<<mini<<endl;
    plo.close();
    plz.close();
    return;
}
int main()
{
    string s="cyfry.txt";
    string z="zadanie4.txt";
    parzyste(s, z);
    rosnacy(s, z);
    minimaxi(s, z);
    return 0;
}
