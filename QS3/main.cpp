#include <iostream>
#include <ctime>
using namespace std;
const int N=10;
int tab[N];
void QS(int tab[], int l, int p)
{
    if(p<=l)
    {
        return;
    }
    int pivot=tab[(l+p)/2];
    int i=l-1;
    int j=p+1;
    while(1)
    {
        while(tab[++i]<pivot);
        while(tab[--j]>pivot&&j>=0);
        if(i<=j)
        {
            swap(tab[i], tab[j]);
        }
        else
        {
            break;
        }
    };
    if(i<p)
    {
        QS(tab, i, p);
    }
    if(j>l)
    {
        QS(tab, l, j);
    }
}
void wypisz(int tab[], int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<tab[i]<<" ";
    }
    cout<<endl;
}
void wypelnij(int tab[], int n)
{
    for(int i=0; i<n; i++)
    {
        tab[i]=(rand()%100)*10;
    }
}
int main()
{
    srand(time(NULL));
    wypelnij(tab, N);
    wypisz(tab, N);
    QS(tab, 0, N-1);
    wypisz(tab, N);
    return 0;
}
