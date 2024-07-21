#include <iostream>
#include <ctime>

using namespace std;

const int N=10;
int n;
int a;
int x;
int licznik;
int licznik2;
int licznik3;
bool swapped;
int main()
{
    srand(time(NULL));
    n=N;
    x=N-1;
    int tab[n];
    for(int i=0; i<n; i++)
    {
        tab[i]=0;
    }
    for(int i=0; i<n; i++)
    {
        a=rand()%30;
        tab[i]=a;
        cout<<a<<" ";
    }
    cout<<endl;
    for(int i=0; i<x; x--)
    {
        swapped=false;
        for(int j=0; j<x; j++)
        {
            if(tab[j]>tab[j+1])
            {
                swap(tab[j], tab[j+1]);
                swapped=true;
                licznik++;
            }
            licznik2++;
        }
        licznik3++;
        if(swapped==false)
        {
            break;
        }
    }
    cout<<"Liczba zamian "<<licznik<<" Liczba sprawdzen "<<licznik2<<" Liczba przejsc "<<licznik3<<" "<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<tab[i]<<" ";
    }
    return 0;
}
