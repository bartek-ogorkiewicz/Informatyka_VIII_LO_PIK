#include <iostream>

using namespace std;
const int N=20;
int tab[N];
void wypelnij(int tab[], int n)
{
    int a=10;
    for(int i=0; i<N; i++)
    {
        tab[i]=a;
        a=a+10;
    }
}
int SB(int tab[], int n, int l, int p)
{
    int x=(l+p)/2;
    if(p<l)
    {
        return -1;
    }
    if(tab[x]==n)
    {
        return x;
    }
    if(tab[x]>n)
    {
        return SB(tab, n, l, x-1);
    }
    if(tab[x]<n)
    {
        return SB(tab, n, x+1, p);
    }
}
int main()
{
    int s=200;
    wypelnij(tab, N);
    cout<<SB(tab, s, 0, N);
    return 0;
}
