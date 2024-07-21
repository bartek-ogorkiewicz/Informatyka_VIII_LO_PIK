#include <iostream>
#include <fstream>

using namespace std;
bool czypalindrom(string s)
{
    for(int i=0; i<s.size()/2; i++)
    {
        if(s[i]!=s[s.size()-1-i])
        {
            return false;
        }
    }
    return true;
}
bool B_in_A(string a, string b)
{
    if(a.find(b)!=string::npos)
    {
        return true;
    }
}
bool czy(string a, string b)
{
    string c=b;
    bool byla1=false;
    bool byla2=false;
    if(a.find(b)!=string::npos)
    {
        return false;
    }
    while(b.size()!=0)
    {
        if(a.find(b)==0)
        {
            byla1=true;
        }
        b.erase(0, 1);
    }
    if(byla1==true)
    {
        return false;
    }
    while(c.size()!=0)
    {
        if(a.rfind(c)==a.size()-c.size())
        {
            byla2=true;
        }
        c.erase(c.size()-1, 1);
    }
    if(byla2==true)
    {
        return false;
    }
    return true;
}
string mini1(string a, string b)
{
    string c=b;
    while(c.size()!=0)
    {
        if(a.rfind(c)==a.size()-c.size())
        {
            b.erase(0, c.size());
            return a+b;
        }
        c.erase(c.size()-1, 1);
    }
}
string mini2(string a, string b)
{
    string c=b;
    while(c.size()!=0)
    {
        if(a.find(c)==0)
        {
            a.erase(0, c.size());
            return b+a;
        }
        c.erase(0, 1);
    }
}
string najkrotsze(string a, string b)
{
    string c="";
    string d;
    string m;
    if(a.find(b)!=string::npos)
    {
        c=a;
    }
    else if(czy(a, b))
    {
        c=a+b;
    }
    else
    {
        d=mini1(a, b);
        m=mini2(a, b);
        if(d.size()>=m.size())
        {
            c=m;
        }
        else
        {
            c=d;
        }
    }
    return c;
}
int main()
{
    ifstream plo;
    ofstream plz;
    ofstream plz2;
    plo.open("dane.txt");
    plz.open("zad_5.txt");
    plz2.open("slowa.txt");
    string a;
    string b;
    int i=0;
    int zad1=0;
    int zad2=0;
    int zad3=0;
    while(!plo.eof())
    {
        i++;
        plo>>a;
        plo>>b;
        if(plo.fail())
        {
            break;
        }
        if(czypalindrom(a))
        {
            zad1++;
        }
        if(czypalindrom(b))
        {
            zad1++;
        }
        if(B_in_A(a, b))
        {
            zad2++;
        }
        if(czy(a, b))
        {
            zad3++;
        }
        plz2<<najkrotsze(a, b)<<endl;
        if(i==200)
        {
            cout<<a<<" "<<b<<" "<<najkrotsze(a, b)<<endl;
        }
    }
    plz<<zad1<<endl;
    plz<<zad2<<endl;
    plz<<zad3<<endl;
    plo.close();
    plz.close();
    plz2.close();
    return 0;
}
