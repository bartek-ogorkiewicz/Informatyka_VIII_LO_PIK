#include <iostream>
#include <ctime>

using namespace std;
int hopka;
int main()
{
    srand(time(NULL));
    int k=5;
    int x=k-1;
    int y=k-2;
    int tab[k];
    int hopka;
    for(int i=0; i<k; i++)
    {
        tab[i]=10+rand()%90;
        cout<<tab[i]<<" ";
    }
    cout<<endl;
    /*for(int i=0; i<=x; x--)
    {
        for(int j=0; j<x; j++)
        {
            if(tab[j]>tab[j+1])
            {
                swap(tab[j], tab[j+1]);
            }
        }
    }*/
    cout<<endl;
    do
    {
        hopka=0;
        for(int j=0; j<=y; j++)
        {
            if(tab[j]>tab[j+1])
            {
                swap(tab[j], tab[j+1]);
                hopka=j;
            }

        }
        y=hopka-1;
    }while(hopka);
    for(int i=0; i<k; i++)
    {
        cout<<tab[i]<<" ";
    }
    return 0;
}
