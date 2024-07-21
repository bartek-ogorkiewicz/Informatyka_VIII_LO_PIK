#include <iostream>

using namespace std;
void sito(int n, bool tab[])
{
    for(int i=2; i*i<=n; i++)
    {
        if(tab[i-2]==0)
        {
            int j=i*i;
            while(j<=n)
            {
                tab[j-2]=1;
                j=j+i;
            }
        }
    }
}
void wypis(bool tab[], int n)
{
    for(int i=0; i<n-1; i++)
    {
        if(tab[i]==0)
        {
            cout<<i+2<<" ";
        }
    }
}
void zeruj(bool tab[], int n)
{
    for(int i=0; i<n-1; i++)
    {
        tab[i]=0;
    }
}
int main()
{
    int n;
    cin>>n;
    bool tab[n-1];
    zeruj(tab, n);
    sito(n, tab);
    wypis(tab, n);
    return 0;
}
