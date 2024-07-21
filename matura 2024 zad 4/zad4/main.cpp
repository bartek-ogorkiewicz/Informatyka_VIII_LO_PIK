#include <iostream>
#include <fstream>
using namespace std;
const int N=3000;
int main()
{
    ifstream plo;
    plo.open("liczby.txt");
    int tab[N];
    for(int i=0; i<N; i++)
    {
        plo>>tab[i];
    }
    float suma=0;
    float maxi=0;
    float maxii=0;
    float maxiii=0;
    float s=0;
    int k=1;
    for(int i=0; i<=N-50; i++)
    {
        suma=0;
        for(int j=i; j<N; j++)
        {
            suma=suma+tab[j];
            s=suma/k;
            if(k>=50)
            {
                if(s>maxi)
                {
                    maxi=s;
                    maxii=k;
                    maxiii=tab[i];
                }
            }
            k++;
        }
    }
    cout<<maxi<<" "<<maxii<<" "<<maxiii<<endl;
    return 0;
}
