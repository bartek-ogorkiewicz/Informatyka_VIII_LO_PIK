#include <iostream>
#include <fstream>


using namespace std;
int t[310];
int o, k;
int main()
{
    ifstream plo;
    plo.open("dzienni0.txt");
    int liczba;
    int i=0;
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        t[i]=liczba;
        i++;
    }
    int maxik=1;
    for(int j=1; j<310; j++)
    {
        if(t[j]>t[j-1])
        {
            k++;
        }
        if(k>maxik)
        {
            maxik=k;
        }
        if(t[j]<=t[j-1]||j==309)
        {
            if(k>3)
            {
                o++;
            }
            k=1;
        }
    }
    int maxi=0;
    int mini=t[0];
    int indexmax, indexmini;
    for(int j=0; j<310; j++)
    {
        if(t[j]>maxi)
        {
            maxi=t[j];
            indexmax=j;
        }
        if(t[j]<mini)
        {
            mini=t[j];
            indexmini=j;
        }
    }
    int poprawa;
    k=1;
    for(int j=1; j<310; j++)
    {
        if(t[j]>t[j-1])
        {
            k++;
        }
        if(k==maxik)
        {
            poprawa=t[j]-t[j-maxik+1];
            break;
        }
        if(t[j]<=t[j-1]||j==309)
        {
            k=1;
        }
    }
    cout<<"Zadanie 1"<<endl;
    cout<<o<<" "<<endl;
    cout<<"Zadanie 2"<<endl;
    cout<<"maxi "<<maxi<<" "<<indexmax+1<<endl;
    cout<<"mini "<<mini<<" "<<indexmini+1<<endl;
    cout<<"Zadanie 3"<<endl;
    cout<<maxik<<" "<<poprawa<<endl;

    return 0;
}
