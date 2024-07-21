#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main()
{
    ifstream plo;
    plo.open("dane5-3.txt");
    vector <int> tab;
    int a;
    int maxi=0;
    int maxi2=0;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        tab.push_back(a);
        if(a>maxi2)
        {
            maxi2=a;
        }
    }
    for(int i=0; i<tab.size(); i++)
    {
        int suma=0;
        for(int j=i; j<tab.size(); j++)
        {
            suma=suma+tab[j];
            if(suma>maxi)
            {
                maxi=suma;
            }
        }
    }
    cout<<maxi<<endl;
    int t[maxi2+1]={0};
    for(int i=0; i<tab.size(); i++)
    {
        t[tab[i]]++;
    }
    int maxi3=0;
    int index=0;
    for(int i=0; i<maxi2+1; i++)
    {
        if(t[i]>maxi3)
        {
            maxi3=t[i];
            index=i;
        }
    }
    cout<<index<<endl;
    plo.close();
    return 0;
}
