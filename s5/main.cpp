#include <iostream>

using namespace std;
string redukcja_spacji(string &s)
{
    int i=1;
    cout<<"SIZE 1: "<<s.size()<<endl;
    while(s.find(" ")==0&&s.size()>=0)
    {
        s.erase(0, 1);
    }
    cout<<"1 while"<<endl;
    cout<<"SIZE 2: "<<s.size()<<endl;
    while( s.rfind(" ")==s.size()-1 && s.size()>=2)
    {
        s.erase(s.size()-1);
    }
    cout<<"2 while"<<endl;
    cout<<"SIZE 3: "<<s.size()<<endl;
    while(i<s.size()-1)
    {
        if((s[i]!=' ')||(s[i+1]!=' '&&s[i]==' '))
        {
            i++;
        }
        else
        {
            s.erase(i, 1);
        }

        cout<<i<<endl;
    }
    cout<<"3 while"<<endl;
    cout<<"SIZE 4: "<<s.size()<<endl;

    return s;
}
int main()
{
    string s;
    getline(cin, s);
    redukcja_spacji(s);
    cout<<"*"<<s<<"*";
    return 0;
}
