#include<iostream>
#include<fstream>
using namespace std;
string tab[5];
bool takiesame(string tab[])
{
    string a=tab[0];
    string b;
    int i=a.size()-1;
    for(int i=1; i<5; i++)
    {
        b=tab[i];
        for(int j=0; j<a.size(); j++)
        {
            if(b.find(a[j])!=string::npos)
            {
                b.erase(b.find(a[j]), 1);
            }
        }
        if(b.size()!=0)
        {
            return false;
        }
    }
    return true;
}
void NumeryLinii(string odczyt, string zapis, string zapis2)
{
    ifstream plo;
    ofstream plz;
    ofstream plz2;
    plo.open(odczyt);
    plz.open(zapis);
    plz2.open(zapis2);
    int dlugosc=0;
    bool rozne;
    while(!plo.eof())
    {
        rozne=true;
        for(int i=0; i<5; i++)
        {
            plo>>tab[i];
        }
        if(plo.fail())
        {
            break;
        }
        dlugosc=tab[0].size();
        for(int i=1; i<5; i++)
        {
            if(dlugosc!=tab[i].size())
            {
                rozne=false;
                break;
            }
        }
        if(rozne)
        {
            for(int i=0; i<4; i++)
            {
                plz<<tab[i]<<" ";
            }
            plz<<tab[4]<<endl;
            if(takiesame(tab))
            {
                for(int i=0; i<4; i++)
                {
                    plz2<<tab[i]<<" ";
                }
                plz2<<tab[4]<<endl;
            }
        }
        for(int i=0; i<5; i++)
        {
            tab[i]="";
        }

    }
    plo.close();
    plz.close();
    plz2.close();
    return;
}
int main()
{
    string odczyt="anaprep.txt";
    string zapis="odp_4a.txt";
    string zapis2="odp_4b.txt";
    NumeryLinii(odczyt, zapis, zapis2);
    return 0;
}
