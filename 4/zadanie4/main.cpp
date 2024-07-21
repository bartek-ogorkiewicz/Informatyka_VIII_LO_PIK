#include <iostream>
#include <fstream>


using namespace std;
int tab[1000];
int NWD(int a, int b)
{
    if(b!=0)
    {
        return NWD(b, a%b);
    }
    return a;
}
int suma(int a)
{
    int s=0;
    while(a!=0)
    {
        s=s+a%10;
        a=a/10;
    }
    return s;
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("liczby.txt");
    plz.open("wyniki4.txt");
    int a, b, c;
    int i=0;
    int k=0;
    int sumadz=0;
    int maxi=0;
    int l=0;
    int r=0;

    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        plo>>c;
        if(plo.fail())
        {
            break;
        }
        if(a<b&&b<c)
        {
            i++;
        }
        sumadz=sumadz+NWD(NWD(a,b), c);
        tab[k]=suma(a)+suma(b)+suma(c);
        if(tab[k]>maxi)
        {
            maxi=tab[k];
        }
        k++;

    }
    plz<<"zadanie 1"<<endl;
    plz<<i<<endl;
    plz<<"zadanie 2"<<endl;
    plz<<sumadz<<endl;
    plz<<"zadanie 3"<<endl;
    for(int i=0; i<1000; i++)
    {
        if(tab[i]==35)
        {
            l++;
        }
    }
    for(int i=0; i<1000; i++)
    {
        if(tab[i]==maxi)
        {
            r++;
        }
    }
    plz<<"Najwieksza suma cyfr wiersza "<<maxi<<endl;
    plz<<"Suma rowna 35 "<<l<<endl;
    plz<<"W ilu wierszach najwieksza suma "<<r<<endl;
    plo.close();
    plz.close();
    return 0;
}
