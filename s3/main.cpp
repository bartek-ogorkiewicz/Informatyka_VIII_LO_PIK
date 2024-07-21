#include <iostream>

using namespace std;

int ile(string s)
{
    int n=s.size();
    int ile=0;
    bool bylalitera=false;
    for(int i=0; i<n; i++)
    {
        if(s[i]!=' ')
        {
            if(bylalitera==false)
            {
                ile++;
                bylalitera=true;
            }
        }
        if(s[i]==' ')
        {
            bylalitera=false;
        }
    }
    return ile;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<ile(s);
    return 0;
}
