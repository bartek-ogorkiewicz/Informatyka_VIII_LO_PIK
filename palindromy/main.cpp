#include <iostream>

using namespace std;

bool palindrom(string s)
{
    for(int i=0; i<s.size()/2; i++)
    {
        if(s[i]!=s[s.size()-i-1])
        {
            return false;
        }
    }
    return true;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<palindrom(s);
    return 0;
}
