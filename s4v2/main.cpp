#include <iostream>

using namespace std;
string rozstrzal(string s)
{
    int i=1;
    while(i<s.size())
    {
        if(s[i]!=' ')
        {
            s.insert(i, " ");
            i=i+2;
        }
        else
        {
            i++;
        }
    }
    cout<<"*"<<s<<"*";
    return s;
}
string revrozstrzal(string s)
{
    int i=s.size()-1;
    while(i>0)
    {
        if(s[i]!=' ')
        {
            s.insert(i, " ");
        }
        i=i-1;
    }
    cout<<"*"<<s<<"*";
    return s;
}
int main()
{
    string s;
    getline(cin, s);
    rozstrzal(s);
    cout<<endl;
    revrozstrzal(s);
    cout<<endl;
    return 0;
}
