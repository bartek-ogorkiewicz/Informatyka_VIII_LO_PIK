#include <iostream>

using namespace std;
int bezzakladki(string s, string sz)
{
    int ile=0;
    while(s.find(sz)!=string::npos)
    {
        ile++;
        s.erase(0, s.find(sz)+sz.size());
    }
    return ile;
}
int nazakladke(string k, string c)
{
    int ile=0;
    while(k.find(c)!=string::npos)
    {
        ile++;
        k.erase(0, k.find(c)+1);
    }
    return ile;
}
int revfind(string s, string sz)
{
    int ile=0;
    while(s.rfind(sz)!=string::npos)
    {
        ile++;
        s.erase(s.rfind(sz));
    }
    return ile;
}
int pozycje(string s, string sz)
{
    int ile=0;
    int start=0;
    while(s.find(sz, start)!=string::npos)
    {
        ile++;
        start=s.find(sz, start)+sz.size();
    }
    return ile;

}
int main()
{
    string s;
    string sz;
    getline(cin, s);
    getline(cin, sz);
    cout<<bezzakladki(s, sz)<<endl;
    cout<<nazakladke(s, sz)<<endl;
    cout<<revfind(s, sz)<<endl;
    cout<<pozycje(s, sz)<<endl;
    return 0;
}
