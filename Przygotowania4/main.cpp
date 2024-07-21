#include <iostream>

using namespace std;
/*int ilewyrazow(string s)
{
    int ile=0;
    for(int i=1; i<s.size(); i++)
    {
        if((s[i]==' '&&s[i-1]!=' ')||(i==s.size()-1&&s[i]!=' '))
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
        while(s.size()>0&&s[i]==' '&&s[i+1]==' ')
        {
            s.erase(i, 1);
        }
        i++;
    }
    return;
}
void rozstrzal(string &s)
{
    int i=s.size()-1;
    while(i>0)
    {
        if(s[i]!=' ')
        {
            s.insert(i, " ");
        }
        i--;
    }
}*/
int szukane(string s, string sz)
{
    int ile=0;
    while(s.rfind(sz)!=string::npos)
    {
        ile++;
        s.erase(s.rfind(sz));
    }
    return ile;
}
int main()
{
    string s, sz;
    getline(cin, s);
    getline(cin, sz);
    //cout<<ilewyrazow(s);
    //usuwanie(s);
    //rozstrzal(s);
    cout<<szukane(s, sz);

    return 0;
}
