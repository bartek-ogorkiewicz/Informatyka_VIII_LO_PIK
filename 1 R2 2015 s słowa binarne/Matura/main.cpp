#include <iostream>
#include <fstream>

using namespace std;
string tab1[1000];
int sz(string s)
{
    string k="";
    int j=s.size();
    for(int i=0; i<s.size(); i++)
    {
        k=k+"0";
    }
    for(int i=s.size(); i>=0; i--)
    {
        if(s.find(k)!=string::npos)
        {
            return k.size();
        }
        k.erase(0, 1);
    }
    return k.size();
}

int liczba(string s)
{
    int l=0;
    int o=0;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]=='1')
        {
            l++;
        }
        if(s[i]=='0')
        {
            o++;
        }
    }
    if(o>l)
    {
        return true;
    }
    else
    {
        return false;
    }
}
bool czy(string s)
{
    int zmian=0;
    int zmiann=0;
    for(int i=0; i<s.size()-1; i++)
    {
        if(s[i]!=s[i+1])
        {
            if(s[i]=='0')
            {
                zmian++;
            }
            if(s[i]=='1')
            {
                zmiann++;
            }

        }
    }
    if(zmian==1&&zmiann==0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    ifstream plo;
    plo.open("slowa.txt");
    string s;
    int i=0;
    int k=0;
    int u=0;
    int maxi=0;
    while(!plo.eof())
    {
        plo>>s;
        if(plo.fail())
        {
            break;
        }
        tab1[i]=s;
        if(liczba(s))
        {
            k++;
        }
        if(czy(s))
        {
            u++;
        }
        if(sz(s)>maxi)
        {
            maxi=sz(s);
        }
        i++;
    }
    cout<<"Zadanie 4.1"<<endl;
    cout<<k<<endl;
    cout<<"Zadanie 4.2"<<endl;
    cout<<u<<endl;
    cout<<"Zadanie 4.3"<<endl;
    cout<<maxi<<endl;
    for(int i=0; i<1000; i++)
    {
        if(sz(tab1[i])==maxi)
        {
            cout<<tab1[i]<<endl;
        }
    }
    return 0;
}
