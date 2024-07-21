#include <iostream>

using namespace std;
long long silnia(int a)
{
    if(a==0)
    {
        return 1;
    }
    return a*silnia(a-1);
}
int NpoK(int n, int k)
{
    return silnia(n)/(silnia(k)*silnia(n-k));
}
int fib(int n)
{
    if(n==1)
    {
        return 0;
    }
    if(n==2)
    {
        return 1;
    }
    return fib(n-1)+fib(n-2);
}
int pot(int a, int n)
{
    int buf;
    if(n==0)
    {
        return 1;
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
int sumacyfr(long long n)
{
    if(n==0)
    {
        return 0;
    }
    return n%10+sumacyfr(n/10);
}
float ciag1(int n)
{
    if(n==1)
    {
        return -1;
    }
    return -ciag1(n-1)*n-3;
}
 float ciag2(int n)
{
    if(n==1)
    {
        return 1;
    }
    if(n==2)
    {
        return 0.5;
    }
    return -ciag2(n-1)*ciag2(n-2);
}
int main()
{
    cout<<ciag2(4)<<endl;
    return 0;
}
