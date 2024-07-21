#include <iostream>

using namespace std;
int nom[9]={500, 200, 100, 50, 20, 10, 5, 2, 1};
void wypis(int liczba, int t[])
{
    int i=0;
    while(liczba!=0)
    {
        while(liczba>=t[i])
        {
            liczba=liczba-t[i];
            cout<<t[i]<<endl;
        }
        i++;
    }
    cout<<endl;
    return;
}
int ile(int liczba, int t[])
{
    int ile=0;
    for(int i=0; liczba; i++)
    {
        ile=ile+(liczba/t[i]);
        liczba=liczba%t[i];
    }
    return ile;
}
void ile2(int liczba, int t[])
{
    int ile=0;
    for(int i=0; liczba; i++)
    {
        ile=liczba/t[i];
        liczba=liczba%t[i];
        cout<<t[i]<<" : "<<ile<<", ";
    }
    return;
}
int rozne(int liczba, int t[])
{
    int i=0;
    int a=0;
    int ile=0;

    while(liczba)
    {
        if(liczba/t[i])
        {
            ile++;
            liczba=liczba%t[i];
        }
        i++;
    }
    return ile;
}
int main()
{
    int liczba;
    cin>>liczba;
    wypis(liczba, nom);
    cout<<ile(liczba, nom)<<endl;
    ile2(liczba, nom);
    cout<<endl;
    cout<<rozne(liczba, nom);

    return 0;
}
