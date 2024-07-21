#include <iostream>

using namespace std;
int NWDrek(int a, int b)
{
    if(b==0)
    {
        return a;
    }
    return NWDrek(b, a%b);
}
int NWW(int a, int b)
{
    return (a*b)/NWDrek(a, b);
}
int NWD2(int a, int b)
{
    while(b!=0)
    {
        swap(a=a%b, b);
    }
    return a;
}
int NWD(int a, int b)
{
    int buf;
    while(b)
    {
        buf=b;
        b=a%b;
        a=buf;
    }
}
int NWD_patyczki(int a, int b)
{
    while(a!=b)
    {
        if(a>b)
        {
            a=a-b;
        }
        else
        {
            b=b-a;
        }
    }
    return a;
}
int main()
{
    int a, b;
    cin>>a;
    cin>>b;
    cout<<"NWD: "<<NWD(a, b)<<endl;
    cout<<"NWD metoda patyczkowa euklidesa: "<<NWD_patyczki(a, b)<<endl;
    cout<<"NWD rekurencyjnie: "<<NWDrek(a, b)<<endl;
    cout<<"NWD ciekawe: "<<NWD2(a, b)<<endl;
    cout<<"NWW: "<<NWW(a, b)<<endl;
    return 0;
}
