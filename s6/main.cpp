#include <iostream>

using namespace std;
string ile(string s)
{
    string news="";
    string maxs="";
    int ile=0;
    for(int i=s.size()-1; i>=0; i--)
    {
        if(s[i]!=' ')
        {
            ile++;
            news=s[i]+news;
        }
        else if(news.size()>=maxs.size()&&s[i])
        {
            maxs=news;
            news="";
        }
        else
        {
            news="";
        }
    }
    if(news.size()<maxs.size())
    {
        return maxs;
    }
    if(news.size()>=maxs.size())
    {
        return news;
    }
}
int main()
{
    string s;
    getline(cin, s);
    cout<<"*"<<ile(s)<<"*";
    return 0;
}
