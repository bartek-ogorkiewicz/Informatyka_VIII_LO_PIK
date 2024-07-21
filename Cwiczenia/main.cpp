#include <iostream>

using namespace std;
int wyrazy(string s)
{
    bool byla=false;
    int ile=0;
    for(int i=0; i<s.size(); i++)
    {
        if(byla==false&&s[i]!=' ')
        {
            ile++;
            byla=true;
        }
        else if(s[i]==' ')
        {
            byla=false;
        }
    }
    return ile;
}
int wyrazy2(string s)
{
    int ile=0;
    if(s.size()==1&&s[0]!=' ')
    {
        ile=1;
    }
    for(int i=1; i<s.size(); i++)
    {
        if((s[i-1]!=' ' && s[i]==' ')||(i==s.size()-1 && s[i]!=' '))
        {
            ile++;
        }
    }
    return ile;
}
void usuwanie(string &s)
{
    int i=1;
    while(s.size()>0&&s[0]==' ')
    {
        s.erase(0, 1);
    }
    while(s.size()>0&&s[s.size()-1]==' ')
    {
        s.erase(s.size()-1, 1);
    }
    while(s.size()>0&&i<s.size()-1)
    {
        if(s[i]==' '&&s[i+1]==' ')
        {
            s.erase(i, 1);
        }
        else
        {
            i++;
        }
    }

    return;
}
void usuwanie2(string &s)
{
    int i=0;
    while(s.size()>0&&i<s.size())
    {
        while((s.size()>0&&s[0]==' ')||(i<s.size()-1&&s[i]==' '&&s[i+1]==' ')||(i==s.size()-1&&s[i]==' '))
        {
            s.erase(i, 1);
        }
        i++;
    }
}
int main()
{
    string s;
    getline(cin,s);
    cout<<wyrazy(s)<<endl;
    cout<<wyrazy2(s)<<endl;
    usuwanie2(s);
    cout<<"*"<<s<<"*"<<endl;

    return 0;
}
