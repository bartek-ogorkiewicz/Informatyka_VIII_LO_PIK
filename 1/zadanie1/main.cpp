#include <iostream>
#include <fstream>

using namespace std;
int tab[1000];
bool pierwsza(int a)
{   if(a<=2)
    {
        return false;
    }
    for(int i=2; i*i<=a; i++)
    {
        if(a%i==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    ifstream plo;
    plo.open("liczby.txt");
    ofstream plz;
    plz.open("wyniki.txt");
    int a;
    int i=0;
    int k=0;
    int j=0;
    int b;
    int suma=0;
    plz<<"zad 2"<<endl;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(a%2!=0)
        {
            i++;
        }
        if(pierwsza(a))
        {
            tab[k]=a;
        }
        b=a;
        while(b!=0)
        {
            suma=suma+b%10;
            b=b/10;
        }
        if(suma==11)
        {
            plz<<a<<endl;
        }
        suma=0;
        k++;

    }
    plz<<"zad 1"<<endl;
    plz<<i<<endl;
    plz<<"zad 3"<<endl;
    for(int j=0; j<1000; j++)
    {
        if(tab[j]!=0&&tab[j]<=5000&&tab[j]>=4000)
        {
            plz<<tab[j]<<endl;
        }
    }

    plo.close();
    plz.close();
    return 0;
}
