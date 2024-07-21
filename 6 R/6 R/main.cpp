#include <iostream>
#include <fstream>

using namespace std;
int tab[100];
string tab1[100];
string tab3[100];
int k;
bool pierwsza(int a)
{
    if(a<=2)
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
bool leksy(string s, string mini)
{
    int dl=0;
    if(s.size()>mini.size())
    {
        dl=mini.size();
    }
    else{
        dl=s.size();
    }
    for(int i=0; i<dl; i++)
    {
        if(s[i]<mini[i])
        {
            return true;
        }
    }
    return false;
}
string naj(string s)
{
    string maxi="";
    string a="";
    int j=0;
    int i=0;
    while(i<s.size())
    {
        a=a+s[i];
        j=i+1;
       while(j<s.size()&&a[0]==s[j])
       {
           a=a+s[j];
           j++;
       }
       if(a.size()>maxi.size())
       {
           maxi=a;
       }
       a="";
       i++;
    }
    return maxi;
}
int main()
{
    ifstream plo;
    ofstream plz;
    plo.open("pary.txt");
    plz.open("wyniki4.txt");
    int a;
    string slowo;
    int k=0;
    int roz=0;
    int o=0;
    int h=0;
    int pierwszaw, pierwszam;
    string mini;
    for(int i=3; i<=100; i++)
    {
        if(pierwsza(i))
        {
            tab[k]=i;
            k++;
        }
    }
    while(!plo.eof())
    {
        plo>>a;
        plo>>slowo;
        if(plo.fail())
        {
            break;
        }
        if(a%2==0&&a>4)
        {
            for(int i=0; i<100; i++)
            {
                if(tab[i]==0)
                {
                    break;
                }
                for(int j=i; j<100; j++)
                {
                    if(tab[j]==0)
                    {
                        break;
                    }
                    if((tab[i]+tab[j])==a&&abs(tab[i]-tab[j])>roz)
                    {
                        roz=abs(tab[i]-tab[j]);
                        if(tab[i]>tab[j])
                        {
                            pierwszaw=tab[i];
                            pierwszam=tab[j];
                        }
                        else
                        {
                            pierwszam=tab[i];
                            pierwszaw=tab[j];
                        }
                    }
                }
            }
            roz=0;
            plz<<a<<" "<<pierwszam<<" "<<pierwszaw<<endl;
        }
        tab1[o]=naj(slowo);
        if(slowo.size()==a)
        {
            tab3[h]=slowo;
            h++;
        }
        o++;
    }
    for(int i=0; i<100; i++)
    {
        plz<<tab1[i]<<" "<<tab1[i].size()<<endl;
    }
    for(int i=0; i<99; i++)
    {
        if(tab3[i]=="")
        {
            break;
        }
        if(tab3[i].size()<mini.size()||i==0)
        {
            mini=tab3[i];
        }
        else if(tab3[i].size()==mini.size()&&leksy(tab3[i], mini))
        {
            mini=tab3[i];
        }
    }
    plz<<mini.size()<<" "<<mini<<endl;
    plo.close();
    plz.close();
    return 0;
}
