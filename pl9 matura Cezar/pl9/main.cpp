#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;
void szyfr(string n, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(n);
    plz.open(z);
    int klucz= 107;
    string a;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        for(int i=0; i<a.size(); i++)
        {
            if(a[i]+klucz%26>90)
            {
                a[i]=a[i]-26+klucz%26;
            }
            else
            {
                a[i]=a[i]+klucz%26;
            }
        }
        plz<<a<<endl;

    }

    plo.close();
    plz.close();
}
void szyfr2(string n, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(n);
    plz.open(z);
    string a;
    int klucz;
    int i=0;
    while(!plo.eof())
    {
        i++;
        plo>>a;
        plo>>klucz;
        if(plo.fail())
        {
            break;
        }
        for(int i=0; i<a.size(); i++)
        {
            if(a[i]-klucz%26<65)
            {
                a[i]=a[i]+26-klucz%26;
            }
            else
            {
                a[i]=a[i]-klucz%26;
            }
        }
        plz<<a<<endl;
        if(i==718)
        {
            cout<<a<<endl;
        }

    }

    plo.close();
    plz.close();
}
void szyfr3(string n, string z)
{
    ifstream plo;
    ofstream plz;
    plo.open(n);
    plz.open(z);
    string a;
    string b;
    int y, x;
    bool rozne;
    int i=0;
    while(!plo.eof())
    {
        rozne=false;
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        y=a[0]-b[0];
        if(y>0)
        {
            y=y-26;
        }
        for(int i=1; i<a.size(); i++)
        {
            x=a[i]-b[i];
            if(x>0)
            {
                x=x-26;
            }
            if(y!=x)
            {
                rozne=true;
                break;
            }
        }
        if(rozne)
        {
            plz<<a<<endl;
        }
    }
    plo.close();
    plz.close();
}
int main()
{
    szyfr("dane_6_1.txt", "wyniki_6_1.txt");
    szyfr2("dane_6_2_OK.txt", "wyniki_6_2.txt");
    szyfr3("dane_6_3.txt", "wyniki_6_3.txt");


    return 0;
}

/*rozne=false;
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        y=a[0]-b[0];
        if(y>=0)
        {
           y=y-26;
        }

        for(int i=1; i<a.size(); i++)
        {
            x=a[i]-b[i];
            if(x>=0)
            {
                x=x-26;
            }
            if(y!=x)
            {
                rozne=true;
                break;
            }
        }
        if(rozne)
        {
            plz<<a<<endl;
        }*/
