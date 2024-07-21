#include <iostream>

using namespace std;
string naduze(string zdanie)
{
    int x;
    x = zdanie.size();
    for(int i=0; i<x; i++)
    {
        if(zdanie[i]>=65 && zdanie[i]<=90){
            zdanie[i]=zdanie[i]+32;
        }


    }
    return zdanie;
}
string namale(string zdanie)
{
    int x;
    x = zdanie.size();
    for(int i=0; i<x; i++)
    {
        if(zdanie[i]>=97 && zdanie[i]<=122){
            zdanie[i]=zdanie[i]-32;
        }
    }
    return zdanie;
}
int main()
{
    string s;
    getline(cin, s);
    cout<<naduze(s)<<endl;
    cout<<namale(s);
    return 0;
}
