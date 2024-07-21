#include <iostream>
#include <fstream>

using namespace std;
int tab[1000];
bool palindrom(string a)
{
    for(int i=0; i<a.size()/2; i++)
    {
        if(a[i]!=a[a.size()-1-i])
        {
            return false;
        }
    }
    return true;
}
int suma(int a)
{
    int suma=0;
    while(a!=0)
    {
        suma=suma+a%10;
        a=a/10;
    }
    return suma;
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("liczby.txt");
    plz.open("wyniki5.txt");
    int maxi=0;
    int a;
    int k=0;
    int sumac=0;
    plz<<"zadanie 2"<<endl;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(a%2==0&&a>maxi)
        {
            maxi=a;
        }
        if(palindrom(to_string(a)))
        {
            plz<<a<<endl;
        }
        if(suma(a)>30)
        {
            tab[k]=a;
        }
        sumac=sumac+suma(a);
        k++;

    }
    plz<<"zadanie 1"<<endl;
    plz<<maxi<<endl;
    plz<<"zadanie 3a"<<endl;
    for(int i=0; i<1000; i++)
    {
        if(tab[i]!=0)
        {
            plz<<tab[i]<<endl;
        }
    }
    plz<<"zadanie 3b"<<endl;
    plz<<sumac;
    plo.close();
    plz.close();
    return 0;
}
