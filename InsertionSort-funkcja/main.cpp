#include <iostream>
#include <ctime>
using namespace std;
const int N=10;

void losuj(int t[], int n)
{
    for(int i=0; i<n; i++)
    {
        t[i]=rand()%20;
    }
    return;
}
void wypisz(int t[], int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<t[i]<<" ";
    }
    cout<<endl;
    return;
}
void insertion(int t[], int x)
{
    int b=0;
    int temp=0;
    for(int i=1; i<x; i++)
    {
        temp=t[i];
        b=i-1;
        while(temp<t[b] && b>=0)
        {
            t[b+1]=t[b];
            b--;
            wypisz(t, x);
        }
        t[b+1]=temp;
        wypisz(t, x);
    }
    return;
}
int main()
{
    srand(time(NULL));
    int tab[N];
    losuj(tab, N);
    wypisz(tab, N);
    insertion(tab, N);
    wypisz(tab, N);
    return 0;
}
