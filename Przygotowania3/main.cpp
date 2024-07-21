#include <iostream>

using namespace std;
string naj(string s)
{
    string a="";
    string maxi="";
    s.append(" ");
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]!=' ')
        {
            a=a+s[i];

        }
        else if(maxi.size()<a.size())
        {
            maxi=a;
            a="";
        }
        else
        {
            a="";
        }
    }
    return maxi;
}
bool szukaj(string s, char znak)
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
string naj2(string s)
{
    string a="";
    string maxi="";
    s.append(" ");
    for(int j=0; j<s.size(); j++)
    {
        for(int i=j; i<s.size(); i++)
        {
            if(s[i]!=' '&&szukaj(a, s[i]))
            {
                a=a+s[i];

            }
            else if(maxi.size()<a.size())
            {
                maxi=a;
                a="";
            }
            else
            {
                a="";
            }
        }
    }
    return maxi;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<naj(s)<<endl;
    cout<<naj2(s);
    return 0;
}
