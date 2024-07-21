/*
    W pliku punkty.txt zapisano wspolrzedne 10000 punktow.
    W kazdej lini podano odpowiednio wartosci x oraz y (zakres short).
    Oblicz najmniejsza odleglosc miedzy punktami.
*/

#include<iostream>
#include<fstream>
#include<cmath>

using namespace std;
int x[10000], y[10000];
int k;
int index1, index2;
float odl;
float mini;
int main()
{
    ifstream plo;
    plo.open("punkty.txt");
    int a, b;
    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        x[k]=a;
        y[k]=b;
        k++;
    }
    plo.close();
    for(int i=0; i<9999; i++)
    {
        for(int j=i+1; j<10000; j++)
        {
            odl=sqrt(((x[i]-x[j])*(x[i]-x[j]))+((y[i]-y[j])*(y[i]-y[j])));
            if(odl<mini||(i==0&&j==1))
            {
                mini=odl;
                index1=i;
                index2=j;
            }
        }
    }
    cout<<mini<<endl;
    cout<<x[index1]<<" "<<y[index1]<<endl;
    cout<<x[index2]<<" "<<y[index2]<<endl;
}

