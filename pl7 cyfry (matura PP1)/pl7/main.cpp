#include <iostream>
#include <fstream>

using namespace std;
int suma(int a)
{
    int suma=0;
    while(a>0)
    {
        suma=suma+a%10;
        a=a/10;
    }
    return suma;
}
bool czy(string a)
{
    for(int i=1; i<a.size(); i++)
    {
        if(a[i-1]>=a[i])
        {
            return false;
        }
    }
    return true;
}
int main()
{
    ifstream plo;
    plo.open("cyfry.txt");
    int i=0;
    int a;
    int index1, index2;
    int maxi=0;
    int minimum=0;
    int k=0;
    int x;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        if(a%2==0)
        {
            i++;
        }
        x=suma(a);
        if(minimum>x||k==0)
        {
            minimum=suma(a);
            index1=a;
        }
        if(x>maxi)
        {
            maxi=suma(a);
            index2=a;
        }
        if(czy(to_string(a)))
        {
            cout<<a<<endl;
        }
        k++;
    }
    cout<<endl;
    cout<<index2<<" "<<index1<<endl;
    cout<<endl;
    cout<<i<<endl;
    plo.close();
    return 0;
}
