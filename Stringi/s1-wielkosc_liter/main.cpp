#include <iostream>

using namespace std;
string naduze1(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>=97&&s[i]<=122)
        {
            s[i]=s[i]-32;
        }
    }
    return s;
}
string namale1(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>=65&&s[i]<=90)
        {
            s[i]=s[i]+32;
        }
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
string namale2(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        s[i]=tolower(s[i]);
    }
    return s;
}
string zamiana(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>=65&&s[i]<=90)
        {
            s[i]=tolower(s[i]);
        }
        else if(s[i]>=97&&s[i]<=122)
        {
            s[i]=toupper(s[i]);
        }
    }
    return s;
}

int main()
{
    string a;
    getline(cin, a);
    cout<<naduze1(a)<<endl;
    cout<<namale1(a)<<endl;
    cout<<naduze2(a)<<endl;
    cout<<namale2(a)<<endl;
    cout<<zamiana(a)<<endl;
    return 0;
}
