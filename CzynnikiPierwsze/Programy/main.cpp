#include <iostream>
#include<cmath>

using namespace std;
void czynniki_pierwsze(int a)
{
    int i=2;
    while(a>1)
    {
        while(a%i==0)
        {
            cout<<i<<" ";
            a=a/i;
        }
        i++;
    }
}
int sumacyfr1(long long a)
{
    int suma=0;
    while(a)
    {
        suma=suma+a%10;
        a=a/10;
    }
    return suma;
}
int sumacyfrrek(long long a)
{
    if(a==0)
    {
        return 0;
    }
    return a%10+sumacyfrrek(a/10);
}
int main()
{
    int n=2516;
    cout<<sumacyfr1(n)<<endl;
    cout<<sumacyfrrek(n)<<endl;
    return 0;
}
