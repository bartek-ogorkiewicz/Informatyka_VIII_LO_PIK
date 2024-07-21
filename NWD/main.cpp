#include <iostream>

using namespace std;
long long NWD(long long a, long long b)
{
    if(a==b)
    {
        return a;
    }
    if(a>b)
    {
        return NWD(b, a-b);
    }
    if(a<b)
    {
        return NWD(a, b-a);
    }
}
long long NWW(long long x, long long a, long long b)
{
    return (a*b)/x;
}
int main()
{
    long long a;
    long long b;
    long long x;
    cin>>a;
    cin>>b;
    cout<<NWD(a, b);
    x=NWD(a, b);
    cout<<endl;
    cout<<NWW(x, a, b);
    return 0;
}
