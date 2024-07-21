#include <iostream>

using namespace std;
string namale(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='A'&&s[i]<='Z')
        {
            s[i]=s[i]+32;
        }
    }
    return s;
}
string naduze(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='a'&&s[i]<='z')
        {
            s[i]=s[i]-32;
        }
    }
    return s;
}
string namale2(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        s[i]=tolower(s[i]);
    }
    return s;
}
string naduze2(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        s[i]=toupper(s[i]);
    }
    return s;
}
string zmiana(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='a'&&s[i]<='z')
        {
            s[i]=s[i]-32;
        }
        else if(s[i]>='A'&&s[i]<='Z')
        {
            s[i]=s[i]+32;
        }
    }
    return s;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<"Zmiana na male "<<namale(s)<<endl;
    cout<<"Zmiana na duze "<<naduze(s)<<endl;
    cout<<"Zmiana na male 2 sposob "<<namale2(s)<<endl;
    cout<<"zmiana na duze 2 sposob "<<naduze2(s)<<endl;
    cout<<"Zmiana naraz "<<zmiana(s)<<endl;
    return 0;
}
