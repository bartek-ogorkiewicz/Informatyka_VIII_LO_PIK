#include <iostream>
#include <ctime>

using namespace std;
int tab[10]={900, 900, 280, 770, 520, 310, 570, 410, 600, 100};
const int N=10;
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
void QS(int tab[], int l, int p)
{
    if(p<=l)
    {
        return;
    }
    int pivot=tab[(l+p)/2];
    //int pivot=tab[rand()%(p-1)+1];
    int i=l-1;
    int j=p+1;
    cout<<i<<" - "<<j<<endl;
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
        QS(tab, l,j);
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
int BS(int tab[], int l, int p, int sz)
{
    int k=(p+l)/2;
    if(p<l)
    {
        return -1;
    }
    if(tab[k]==sz)
    {
        return k;
    }
    if(tab[k]>sz)
    {
        BS(tab, l, k-1, sz);
    }
    if(tab[k]<sz)
    {
        BS(tab, k+1, p, sz);
    }
}
int main()
{
    srand(time(NULL));
    //wypelnij(tab, N);
    int x;
    wypisz(tab, N);
    QS(tab, 0, N-1);
    wypisz(tab, N);
    cin>>x;
    cout<<BS(tab, 0, N-1, x);
    return 0;
}
