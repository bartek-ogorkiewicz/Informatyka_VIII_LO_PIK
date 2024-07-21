#include <iostream>


using namespace std;
//wszystkie tablice maja wymiary 5x5
const int N=5;
const int M=5;

void wypis(int tab[][M])
{
    for(int i=0; i<N; i++)
    {
        for(int j=0; j<M; j++)
        {
            cout.width(2);
            cout<<tab[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}
void zapis(int tab[][M])
{
    int a=1;
    for(int i=0; i<N; i++)
    {
        for(int j=0; j<M; j++)
        {
            tab[i][j]=a;
            a++;
        }
    }
}
void wspak_wiersze(int tab[][M])
{
    for(int i=0; i<N/2; i++)
    {
        for(int j=0; j<M; j++)
        {
            swap(tab[i][j], tab[N-1-i][j]);
        }

    }
}
void wspak_kolumny(int tab[][M])
{
    for(int i=0; i<N/2; i++)
    {
        for(int j=0; j<M; j++)
        {
            swap(tab[j][i], tab[j][N-1-i]);
        }

    }
}
void transponuj(int tab[][M])
{
    for (int i=0; i < N; i++)
    {
        for (int j=i+1; j < M; j++)
        {
            swap(tab[i][j], tab[j][i]);
        }
    }
}

int main()
{
    int tab[N][M];
    zapis(tab);
    wypis(tab);
    return 0;
}
