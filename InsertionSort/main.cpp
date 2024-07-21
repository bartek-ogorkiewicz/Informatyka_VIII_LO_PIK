#include <iostream>
#include <ctime>

using namespace std;

const int N=10;
int n;
int a;
int b;
int temp;
int main()
{
    srand(time(NULL));
    n=N;
    int tab[n];
    for(int i=0; i<n; i++)
    {
        tab[i]=0;
    }
    for(int i=0; i<n; i++)
    {
        a=rand()%30;
        tab[i]=a;
        cout<<a<<" ";
    }
    cout<<endl;
    for(int i=1; i<n; i++)
    {
        temp=tab[i];
        b=i-1;
        while(temp<tab[b] && b>=0)
        {
            tab[b+1]=tab[b];
            b--;
        }
        tab[b+1]=temp;
    }
    for(int i=0; i<n; i++)
    {
        cout<<tab[i]<<" ";
    }
    return 0;
}
