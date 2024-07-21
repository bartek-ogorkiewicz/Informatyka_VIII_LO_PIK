#include <iostream>

using namespace std;
bool pierwsza(int a)
{
    if(a<2)
    {
        return false;
    }
    for(int i=2; i*i<=a; i++)
    {
        if(a%i==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    cin>>n;
    for(int i=0; i<=n; i++)
    {
        if(pierwsza(i))
        {
            cout<<i<<" ";
        }
    }
    return 0;
}
