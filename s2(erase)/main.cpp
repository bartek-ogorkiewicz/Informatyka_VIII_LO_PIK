#include <iostream>

using namespace std;
int ile(string s, string sz)
{
    int ile=0;
    while(s.find(sz)!=string::npos)
    {
        s.erase(0,s.find(sz)+sz.size());
        ile++;
    }
    return ile;
}
int main()
{
    string s;
    getline(cin, s);
    string sz;
    getline(cin, sz);
    cout<<ile(s, sz);
    return 0;
}
