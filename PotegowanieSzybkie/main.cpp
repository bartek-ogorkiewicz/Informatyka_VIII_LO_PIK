#include <iostream>

using namespace std;
int potegowanie2k(int a, int n)
{

    int w=a;
    while(n>1)
    {
        w=w*w;
        n=n/2;
    }
    return w;
}
int potegowaniebin(int a, string bin)
{
    int w=a;
    if(bin=="0")
    {
        return 1;
    }
    for(int i=1; i<=bin.size()-1; i++)
    {
        if(bin[i]=='1')
        {
            w=w*w*a;
        }
        else
        {
            w=w*w;
        }
    }
    return w;
}
int potegowanierek(int a, int n)
{
    int buf;
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return a;
    }
    buf=potegowanierek(a, n/2);
    if(n%2==1)
    {
        return a*buf*buf;
    }
    else
    {
        return buf*buf;
    }
}

int main()
{
    string bin;
    //cout<<potegowanie2k(2,2)<<endl;
    //cin>>bin;
    //cout<<potegowaniebin(2,bin)<<endl;
    cout<<potegowanierek(2, 5);

    return 0;
}
