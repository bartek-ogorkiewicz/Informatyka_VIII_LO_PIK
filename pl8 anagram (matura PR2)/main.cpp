#include <iostream>
#include <fstream>
using namespace std;
bool takiesame(string a, string b)
{
    int h;
    int d=0;
    int e=0;
    int x=0;
    int y=0;
    for(int i=0; i<a.size(); i++)
    {
        if(b.find(a[i])==string::npos)
        {
            return false;
        }
        if(a.find(b[i])==string::npos)
        {
            return false;
        }
        h=a.size()-1;
        while(h>0)
        {
            if(a.find(a[i], x)!=string::npos)
            {
                d++;
                x=a.find(a[i], x)+1;
            }
            if(b.find(a[i], y)!=string::npos)
            {
                e++;
                y=b.find(a[i], y)+1;
            }
            h--;
        }
        if(d!=e)
        {
            return false;
        }
        x=0;
        y=0;
        d=0;
        e=0;
    }
    return true;
}
bool anagramy(string a, string b, string c, string d, string e)
{
    if(takiesame(a, b)&&takiesame(a, c)&&takiesame(a, d)&&takiesame(a, e))
    {
        return true;
    }
    return false;
}
void NumeryLinii(string odczyt, string zapis, string zapis2)
{
    ifstream plo;
    ofstream plz;
    ofstream plz2;
    plo.open(odczyt);
    plz.open(zapis);
    plz2.open(zapis2);
    string a, b, c, d, e;
    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        plo>>c;
        plo>>d;
        plo>>e;
        if(plo.fail())
        {
            break;
        }
        if(a.size()==b.size()&&a.size()==c.size()&&a.size()==d.size()&&a.size()==e.size())
        {
            plz<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;

            if(anagramy(a, b, c, d, e))
            {
                plz2<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
            }
        }
    }
    plo.close();
    plz.close();
    plz2.close();
    return;
}
int main()
{
    string odczyt="anagram.txt";
    string zapis="odp_4a.txt";
    string zapis2="odp_4b.txt";
    NumeryLinii(odczyt, zapis, zapis2);
    return 0;
}
