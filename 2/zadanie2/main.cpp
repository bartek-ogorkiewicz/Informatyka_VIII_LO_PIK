#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("dane.txt");
    plz.open("wyniki6.txt");
    string p;
    int m=0;
    int k=0;
    int i=0;
    int x;
    int pesel;
    plz<<"Zadanie 3: "<<endl;
    while(!plo.eof())
    {
        plo>>p;
        if(plo.fail())
        {
            break;
        }
        if((p[9]-'0')%2==0)
        {
            k++;
        }
        else
        {
            m++;
        }
        pesel=1*(p[0]-'0')+3*(p[1]-'0')+7*(p[2]-'0')+9*(p[3]-'0')+1*(p[4]-'0')+3*(p[5]-'0')+7*(p[6]-'0')+9*(p[7]-'0')+1*(p[8]-'0')+3*(p[9]-'0')+(p[10]-'0');
        if(pesel%10!=0)
        {
            plz<<p<<endl;
        }
        x=(p[2]-'0')*10+p[3]-'0';
        if(x==11||x==31)
        {
            i++;
        }
    }
    plz<<"Zadanie 1: "<<endl;
    plz<<"Kobiet: "<<k<<endl;
    plz<<"Mezczyzn: "<<m<<endl;
    plz<<"Zadanie 2: "<<endl;
    plz<<i<<endl;
    plo.close();
    plz.close();
    return 0;
}
