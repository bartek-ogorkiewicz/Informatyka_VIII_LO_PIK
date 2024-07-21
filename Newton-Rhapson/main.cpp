#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
long double av(long double a, long double b)
{
    return (a+b)/2;
}
long double pot(long double a, int n)
{
    long double buf;
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return a;
    }
    buf=pot(a, n/2);
    if(n%2==1)
    {
        return a*buf*buf;
    }
    else
    {
        return buf*buf;
    }
}
long double sqrt2(long double p, long double e)
{
    long double x=p/2;
    int i=0;
    while(fabs(x-p/x)>e)
    {
        x=av(x, p/x);
        i++;
    }
    cout<<i<<endl;
    return x;
}
long double sqrtn(long double p, long double e, int n)
{
    long double x=p/n;
    int i=0;
    while(fabs(x-p/pot(x, n-1))>e)
    {
        x=((n-1)*x+(p/pot(x, n-1)))/n;
        i++;
    }
    cout<<i<<endl;
    return x;
}
int main()
{
    long double p, e;
    int n;
    cout<<"Podaj dokladnosc obliczen "<<endl;
    //cin>>e;
    e=0.0001;
    cout<<"Podaj stopien pierwiastka "<<endl;
    cin>>n;
    cout<<"Podaj liczbe do spierwiastkowania "<<endl;
    cin>>p;
    //cout<<setprecision(30)<<sqrt2(p, e)<<endl;
    cout<<setprecision(30)<<sqrtn(p, e, n)<<endl;
    return 0;
}
