#include <iostream>

using namespace std;
int ile(string s, string x)
{
    int i=0;
    while(s.rfind(x)!=string::npos)
    {
        s.erase(s.rfind(x));
        i++;
    }
    return i;
}
int ile2(string s, string x)
{
    int i=0;
    while(s.find(x)!=string::npos)
    {
        s.erase(0, s.find(x)+x.size());
        i++;
    }
    return i;
}
int ile3(string s, string x)
{
    int i=0;
    int poz=0;
    while(s.find(x, poz)!=string::npos&&poz<s.size())
    {
        poz=s.find(x, poz)+x.size();
        i++;
    }
    return i;
}
int main()
{
    string s;
    getline(cin, s);
    string x;
    getline(cin, x);
    cout<<ile(s, x)<<endl;
    cout<<ile2(s, x)<<endl;
    cout<<ile3(s, x)<<endl;
    return 0;
}
