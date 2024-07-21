#include <iostream>
#include <fstream>

using namespace std;
const int N=1000;
const int L=100000;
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
int suma(int a)
{
    int s=0;
    while(a!=0)
    {
        s=s+a%10;
        a=a/10;
    }
    return s;
}
int binarnie(int a)
{
    int s=0;
    while(a!=0)
    {
        s=s+a%2;
        a=a/2;
    }
    return s;
}
int main()
{
    int k=0;
    int sum=0;
    int l=0;
    ofstream plz;
    plz.open("3.txt");
    for(int i=N; i<=L; i++)
    {
        if(pierwsza(i)&&pierwsza(suma(i))&&pierwsza(binarnie(i)))
        {
            k++;
            plz<<i<<endl;
            sum=sum+i;
        }
        if(pierwsza(suma(i)))
        {
            l++;
        }
    }
    cout<<k<<endl;
    cout<<l<<endl;
    if(pierwsza(sum))
    {
        cout<<"suma cyfr jest pierwsza"<<endl;
    }
    plz.close();
    return 0;
}
