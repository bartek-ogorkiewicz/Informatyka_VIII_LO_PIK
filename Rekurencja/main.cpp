#include <iostream>

using namespace std;
int n;
int j;
int i;

long long silnia(int x)
{
    if(x<=1)
    {
        return 1;
    }
    else
    {
        return x*silnia(x-1);
    }
}

long long fib(int x)
{
    i++;
    if(x==0)
    {
        cout<<"zwracam 0"<<endl;
        return 0;
    }
    if(x==1)
    {
        cout<<"zwracam 1"<<endl;
        return 1;
    }
    else
    {
        cout<<"zwracam "<<x<<endl;
        return fib(x-1)+fib(x-2);
    }
}
int main()
{
    i = 0;
    cin>>n;
    cout<<silnia(n)<<endl;
    cout<<fib(n)<<endl;
    cout<<i<<endl;
    return 0;
}
