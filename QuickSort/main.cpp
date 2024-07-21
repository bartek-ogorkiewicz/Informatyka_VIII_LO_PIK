#include <iostream>

using namespace std;

const int N=10;
int tab[N]={900, 900, 280, 770, 520, 310, 570, 410, 600, 100};

void wypisz(int tab[], int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<tab[i]<<" ";
    }
}
void wypelnij(int tab[], int n)
{
    int x;
    for(int i=0; i<n; i++)
    {
        cin>>x;
        tab[i]=x;
    }
}
void QS(int tab[], int l, int p)
{
    if(p<=l)
    {
        return;
    }
    int i=l-1;
    int j=p+1;
    int pivot=tab[(l+p)/2];
    while(1)
    {
        while(pivot>tab[++i]);
        while(pivot<tab[--j]&&j>=0);
        if(i<=j)
        {
            swap(tab[i], tab[j]);
            wypisz(tab, N);
            cout<<endl;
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
void QS2(int tab[], int l, int p)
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
            wypisz(tab, N);
        }
        else
        {
            break;
        }
    };
    if(i<p)
    {
        QS2(tab, i, p);
    }
    if(j>l)
    {
        QS2(tab, l, j);
    }
}

int main()
{
    //wypelnij(tab, N);
    wypisz(tab, N);
    cout<<endl;
    QS2(tab, 0, N-1);
    wypisz(tab, N);

    return 0;
}
