#include <iostream>
#include <ctime>

using namespace std;
const int A=-20;
const int B=5;
const int C=10;

int main()
{
    srand(time(NULL));
    int tab[B-A+1];
    int ile[C];
    int pos;
    int k=A;
    for(int i=0; i<B-A+1; i++)
    {
        tab[i]=k;
        k++;
    }
    for(int i=0; i<C; i++)
    {
        pos=rand()%(B-A+1-i);
        ile[i]=tab[pos];
        swap(tab[pos], tab[B-A-i]);
    }
    for(int i=0; i<C; i++)
    {
        cout<<ile[i]<<" ";
    }
    return 0;
}
