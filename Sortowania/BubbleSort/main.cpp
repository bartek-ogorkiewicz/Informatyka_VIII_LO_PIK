#include <iostream>
#include <ctime>

using namespace std;
const int K=20;
int main()
{
    srand(time(NULL));
    int tab[K];
    int hopka;
    int y=K-1;
    for(int i=0; i<K; i++)
    {
        tab[i]=rand()%3+20;
        cout<<tab[i]<<" ";
    }
    do
    {
        hopka=0;
        for(int i=0; i<y; i++)
        {
            if(tab[i]>tab[i+1])
            {
                swap(tab[i+1], tab[i]);
                hopka=i;
            }
        }
        y=hopka;
    }while(hopka);
    cout<<endl;
    for(int i=0; i<K; i++)
    {
        cout<<tab[i]<<" ";
    }
    return 0;
}
