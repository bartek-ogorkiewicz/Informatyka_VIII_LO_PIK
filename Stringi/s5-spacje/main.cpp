#include <iostream>

using namespace std;

string spacje(string s)
{
    int i=1;
    while(s.size()!=0&&s[0]==' ')
    {
        s.erase(0, 1);
    }
    while(s.size()!=0&&s[s.size()-1]==' ')
    {
        s.erase(s.size()-1);
    }
    while(i<s.size())
    {
        while(s.size()!=0&&s[i-1]==' '&&s[i]==' ')
        {
            s.erase(i-1, 1);
        }
        i++;
    }
    return s;

}
string spacje2(string s)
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
    return s;

}
int main()
{
    string s;
    getline(cin, s);
    cout<<"*"<<spacje(s)<<"*"<<endl;
    cout<<"*"<<spacje2(s)<<"*"<<endl;
    return 0;
}
