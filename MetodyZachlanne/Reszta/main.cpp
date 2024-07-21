#include <iostream>

using namespace std;
int nominaly[9]={500, 200, 100, 50, 20, 10, 5, 2, 1};
void wypis(int a, int t[])
{
    int i=0;
    while(a>0)
    {
        if(t[i]<=a)
        {
            cout<<t[i]<<" ";
            a=a-t[i];
        }
        else{
            i++;
        }
    }
}
void wypis2(int a, int t[])
{
    int i=0;
    while(a>0)
    {
        while(t[i]<=a)
        {
            cout<<t[i]<<" ";
            a=a-t[i];
        }
        i++;
    }
}
void ile(int a, int t[])
{
    for(int i=0; i<9; i++)
    {
        cout<<t[i]<<": "<<a/t[i]<<", ";
        a=a%t[i];
    }
}
int rozne(int a, int t[])
{
    int ile=0;
    int i=0;
    while(a>0)
    {
        if(a/t[i]!=0)
        {
            ile++;
            a=a%t[i];
        }
        i++;
    }
    return ile;
}
int main()
{
    int a;
    cin>>a;
    wypis(a, nominaly);
    cout<<endl;
    wypis2(a, nominaly);
    cout<<endl;
    ile(a, nominaly);
    cout<<endl;
    cout<<rozne(a, nominaly);

    return 0;
}
