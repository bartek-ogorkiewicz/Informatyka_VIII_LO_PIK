#include <iostream>

using namespace std;
int ilewyrazow(string s)
{
    int ile=0;
    bool byla=false;
    for(int i=0; i<s.size(); i++)
    {
        if(byla==false && s[i]!=' ')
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
int ilewyrazow2(string s)
{
    int ile=0;
    if(s.size()==1 && s[0]!=' ')
    {
        ile=1;
    }
    for(int i=1; i<s.size(); i++)
    {
        if((s[i]==' ' && s[i-1]!=' ')||(i==s.size()-1&& s[i]!=' '))
           {
               ile++;
           }
    }
    return ile;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<ilewyrazow(s)<<endl;
    cout<<ilewyrazow2(s)<<endl;
    return 0;
}
