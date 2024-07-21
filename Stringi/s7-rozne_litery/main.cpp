#include <iostream>

using namespace std;
bool znajdz(string s, char znak)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]==znak)
        {
            return false;
        }
    }
    return true;
}
string szukaj(string s)
{
    string ss="";
    string maxs="";
    s.append(" ");
    for(int i=0; i<s.size(); i++)
    {
        for(int j=i; j<s.size(); j++)
        {
            if(s[j]!=' '&&znajdz(ss, s[j]))
            {
                ss=ss+s[j];
            }
            else
            {
                if(ss.size()>maxs.size())
                {
                    maxs=ss;
                }
                ss="";
                break;
            }
        }
    }
    return maxs;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<szukaj(s);
    return 0;
}
