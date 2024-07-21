#include <iostream>
#include <ctime>

using namespace std;
int n;
void wypisz(int t[], int x)
{
    for(int i=0; i<x; i++)
    {
        cout<<t[i]<<" ";
    }
    return;
}
void losuj(int t[], int x)
{
    for(int i=0; i<x; i++)
    {
        t[i]=rand()%100;
    }
    return;
}
float srednia(int t[], int x)
{
    float suma=0;
    for(int i=0; i<x; i++)
    {
        suma+=t[i];
    }
    return suma/x;
}
void ref_srednia(int t[], int x, float &lwynik)
{
    float suma=0;
    for(int i=0; i<x; i++)
    {
        suma+=t[i];
    }
    lwynik=suma/x;
    return;
}
int main()
{
    srand(time(NULL));
    float wynik=0;
    cin>>n;
    int tab[n];
    losuj(tab, n);
    wypisz(tab, n);
    cout<<endl<<srednia(tab, n)<<endl;
    ref_srednia(tab, n, wynik);
    cout<<wynik<<endl;
    return 0;
}
