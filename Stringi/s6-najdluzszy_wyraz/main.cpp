#include <iostream>

using namespace std;
string wyraz(string s)
{
    int ile=0;
    string ss="";
    string maxs="";
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]!=' ')
        {
            ss=ss+s[i];
        }
        if(s[i]==' '||i==s.size()-1)
        {
            if(ss.size()>maxs.size())
            {
                maxs=ss;
            }
            ss="";
        }
    }
    return maxs;

}
int main()
{
    string s;
    getline(cin, s);
    cout<<wyraz(s)<<endl;
    return 0;
}
