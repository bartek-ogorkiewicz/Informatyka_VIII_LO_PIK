/*
    W pliku punkty.txt zapisano wspolrzedne 10000 punktow.
    W kazdej lini podano odpowiednio wartosci x oraz y (zakres short).
    Oblicz najmniejsza odleglosc miedzy punktami.
*/

#include <iostream>
#include <fstream>
#include<cmath>
using namespace std;
int t[10000][2];
int najm;
float odl1, odlmax;
int index1, index2;
int main()
{
    ifstream plo;
    plo.open("punkty.txt");
    int j=0;
    short x, y;
    while(!plo.eof())
    {
        plo>>x;
        plo>>y;
        if(plo.fail())
        {
            break;
        }
        t[j][0]=x;
        t[j][1]=y;
        j++;
    }
    plo.close();
    for(int i=0; i<9999; i++)
    {
        for(int k=i+1; k<10000; k++)
        {
            odl1=sqrt(((t[i][0]-t[k][0])*(t[i][0]-t[k][0]))+((t[i][1]-t[k][1])*(t[i][1]-t[k][1])));
            if(odl1<odlmax||(i==0&&k==1))
            {
                odlmax=odl1;
                index1=i;
                index2=k;
            }
        }
    }
    cout<<odlmax<<endl;
    cout<<t[index1][0]<<" "<<t[index1][1]<<endl;
    cout<<t[index2][0]<<" "<<t[index2][1]<<endl;
    return 0;
}

