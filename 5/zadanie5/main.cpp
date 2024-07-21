#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
bool pierwsza(int a)
{
    if(a<2)
    {
        return false;
    }
    for(int i=2; i*i<=a; i++)
    {
        if(a%i==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("dane6.txt");
    plz.open("wyniki6.txt");
    int maxi=0;
    int mini;
    int p=0;
    int a;
    int b=0;
    int bliz=0;
    plz<<"zadanie 3"<<endl;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(pierwsza(a))
        {
            p++;
            if(a>maxi)
            {
                maxi=a;
            }
            if(mini>a||p==1)
            {
                mini=a;
            }
        }
        if(pierwsza(a)&&pierwsza(b)&&abs(a-b)==2)
        {
            bliz++;
            plz<<b<<" "<<a<<endl;
        }

        b=a;
    }
    plz<<"liczba par blizniaczych liczb pierwszych "<<bliz<<endl;
    plz<<"zadanie 1"<<endl;
    plz<<p<<endl;
    plz<<"zadanie 2"<<endl;
    plz<<"najmniejsza "<<mini<<endl;
    plz<<"najwieksza "<<maxi<<endl;
    plo.close();
    plz.close();
    return 0;
}
