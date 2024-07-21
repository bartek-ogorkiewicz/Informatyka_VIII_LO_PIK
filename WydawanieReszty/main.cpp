#include <iostream>

using namespace std;
int nominaly[9]={500, 200, 100, 50, 20, 10, 5, 2, 1};
void wypis(int liczba, int t[])
{
    int i=0;
    while(liczba>0)
    {
        if(t[i]<=liczba)
        {
            cout<<t[i]<<endl;
            liczba=liczba-t[i];
        }
        else
        {
           i++;
        }
    }
}
void wypis2(int liczba, int t[])
{
    int i=0;
    while(liczba>0)
    {
        while(t[i]<=liczba)
        {
            cout<<t[i]<<endl;
            liczba=liczba-t[i];
        }
        i++;
    }
}
int ile(int liczba, int t[])
{
    int ile[9];
    for(int i=0; i<9; i++)
    {
        ile[i]=liczba/t[i];
        liczba=liczba%t[i];
        cout<<t[i]<<": "<<ile[i]<<", ";
    }
}
int ile2(int liczba, int t[])
{
    for(int i=0; i<9; i++)
    {
        if((liczba/t[i])!=0)
        {
            cout<<t[i]<<": "<<liczba/t[i]<<", ";
        }
        liczba=liczba%t[i];
    }
}
int rozne(int liczba, int t[])
{
    int i=0;
    int ile=0;
    while(liczba>0)
    {
        if(liczba/t[i]!=0)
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
    wypis(liczba, nominaly);
    cout<<endl;
    //wypis2(liczba, nominaly);
    //ile(liczba, nominaly);
    //cout<<endl;
    //ile2(liczba, nominaly);
    //cout<<endl;
    cout<<rozne(liczba, nominaly);
    return 0;
}
