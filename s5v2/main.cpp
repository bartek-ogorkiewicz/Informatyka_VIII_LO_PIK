#include <iostream>

using namespace std;
void redukcja(string &s)
{
    int i=0;
    while(i<s.size())
    {
        while((s.size()>0&&s[0]==' ')||(i<s.size()-1&&s[i]==' '&&s[i+1]==' ')||(i==s.size()-1&&s[i]==' '))
        {
            s.erase(i, 1);
        }
        i++;
    }
    return;
}
void redukcja2(string &b)
{
    int i=1;
    while(b.size()>0&&b[0]==' ')
    {
        b.erase(0, 1);
    }
    while(b.size()>0&&b[b.size()-1]==' ')
    {
        b.erase(b.size()-1);
    }
    while(i<b.size())
    {
        while(b.size()>0&&b[i]==' '&&b[i+1]==' ')
        {
            b.erase(i, 1);
        }
        i++;

    }
}
int main()
{
    string s, b;
    getline(cin, s);
    redukcja(s);
    cout<<"*"<<s<<"*"<<endl;
    getline(cin, b);
    redukcja2(b);
    cout<<"*"<<b<<"*"<<endl;

    return 0;
}
