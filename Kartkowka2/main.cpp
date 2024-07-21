#include <iostream>

using namespace std;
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
string szukajo(string s)
{
    string news="";
    string maxs="";
    s.append(" ");
    for(int i=0; i<s.size(); i++)
    {
        for(int j=i;j<s.size();j++)
            if(szukaj(news, s[j])&&s[j]!=' ')
            {
                news=news+s[j];
            }
            else if(news.size()>maxs.size())
            {
                maxs=news;
                news="";
                break;
            }
            else
            {
                news="";
                break;
            }
    }
    return maxs;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<szukajo(s);
    return 0;
}
