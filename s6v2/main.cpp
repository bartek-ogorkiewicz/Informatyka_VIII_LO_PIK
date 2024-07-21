#include <iostream>

using namespace std;
string ile(string s)
{
    int ile=0;
    string ss="";
    string maxs="";
    s.append(" ");
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]!=' ')
        {
            ss=ss+s[i];
            cout<<"1"<<endl;
        }
        else if(ss.size()>maxs.size())
        {
            maxs=ss;
            ss="";
            cout<<"2"<<endl;
        }
        else
        {
            ss="";
            cout<<"3"<<endl;
        }
    }
    return maxs;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<ile(s);
    return 0;
}
