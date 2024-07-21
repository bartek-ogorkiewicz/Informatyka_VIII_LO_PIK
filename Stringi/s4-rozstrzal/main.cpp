#include <iostream>

using namespace std;
string rozstrzal(string s)
{
    int i=s.size()-1;
    while(i>0)
    {
        s.insert(i, " ");
        i--;

    }
    return s;
}
string rozstrzal2(string s)
{
    int i=2;
    while(i<=s.size())
    {
        s.insert(i-1, " ");
        i=i+2;
    }
    return s;
}
string rozstrzal3(string s)
{
    int i=1;
    while(i<s.size())
    {
            s.insert(i, " ");
            i=i+2;
    }
    return s;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<"*"<<rozstrzal(s)<<"*"<<endl;
    cout<<"*"<<rozstrzal2(s)<<"*"<<endl;
    cout<<"*"<<rozstrzal3(s)<<"*"<<endl;
    return 0;
}
