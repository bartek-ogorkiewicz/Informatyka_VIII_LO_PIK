#include <iostream>

using namespace std;
string rozstrzal(string s)
{

    for(int i=0; i<s.size(); i++)
    {
        if(s[i]!=' ' && i!=s.size()-1)
        {
            s.insert(i+1, " ");
        }
    }
    return s;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<"*"<<rozstrzal(s)<<"*";
    return 0;
}
