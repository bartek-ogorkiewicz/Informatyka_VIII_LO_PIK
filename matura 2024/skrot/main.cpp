#include <iostream>
#include <fstream>
using namespace std;
bool czy(string s)
{
    for(int i=s.size(); i>=0; i--)
    {
        if((s[i]-'0')%2==0)
        {
            s.erase(i, 1);
        }
    }
    if(s.size())
    {
        return false;
    }
    return true;
}
int zmiana(string s)
{
    for(int i=s.size(); i>=0; i--)
    {
        if((s[i]-'0')%2==0)
        {
            s.erase(i, 1);
        }
    }
    return stoi(s);
}
int NWD(int a, int b)
{
    if(b!=0)
    {
        return NWD(b, a%b);
    }
    return a;
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("skrot.txt");
    plz.open("wyniki3_2.txt");
    int i=0;
    int a;
    int ile=0;
    int maxi=0;
    int tab[200];
    int b;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(czy(to_string(a)))
        {
            ile++;
            if(a>maxi)
            {
                maxi=a;
            }
        }
        i++;
    }
    cout<<ile<<" "<<maxi<<endl;
    plz<<ile<<" "<<maxi;
    plo.close();
    plz.close();
    ifstream plo2;
    ofstream plz2;
    plo2.open("skrot2.txt");
    plz2.open("wyniki3_3.txt");
    while(!plo2.eof())
    {
        plo2>>a;
        if(plo2.fail())
        {
            break;
        }
        if(!czy(to_string(a))&&NWD(zmiana(to_string(a)), a)==7)
        {
            cout<<a<<" "<<zmiana(to_string(a))<<endl;
            plz2<<a<<endl;
        }
    }
    plo2.close();
    plz2.close();
    return 0;
}
