#include <iostream>

using namespace std;
int index, minimum, a;
const int N=30;
int main()
{
    int tab[N];
    for(int i=0; i<N; i++)
    {
        a=rand()%30;
        tab[i]=a;
        cout<<a<<" ";
    }
    for(int i=0; i<N-1; i++)
    {
        minimum=tab[i];
        index=i;
        for(int j=i+1; j<N; j++)
        {
            if(minimum>tab[j])
            {
                minimum=tab[j];
                index=j;
            }
        }
        swap(tab[index], tab[i]);
    }
    cout<<endl;
    for(int i=0; i<N; i++)
    {
        cout<<tab[i]<<" ";
    }
    return 0;
}
