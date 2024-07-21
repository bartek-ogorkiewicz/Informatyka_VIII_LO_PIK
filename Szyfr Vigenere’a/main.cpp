#include <iostream>

using namespace std;
string szyfr(string s, string klucz)
{
    string x;

    for(int i=0; i<s.size(); i++)
    {
        s[i]=((s[i]-'A')+(klucz[i%klucz.size()]-'A'))%26+'A';
    }
    return s;
}
string deszyfr(string s, string klucz)
{
    string x;

    for(int i=0; i<s.size(); i++)
    {
        s[i]=(s[i]-klucz[i%klucz.size()]+26)%26+'A';
    }
    return s;
}
int main()
{
    string s;
    string klucz;
    string x;
    cin>>s;
    cin>>klucz;
    x=szyfr(s, klucz);
    cout<<szyfr(s, klucz)<<endl;
    cout<<deszyfr(x,klucz)<<endl;
    return 0;
}
