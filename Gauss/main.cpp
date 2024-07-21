#include <iostream>
#include <fstream>
using namespace std;
int ile(string s)
{
    ifstream plo;
    plo.open(s);
    int i=0;
    int a;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        i++;
    }
    plo.close();
    for(int j=5; j>0; j--)
    {
        if(i==j*(j+1))
        {
            return j;
        }
    }
}
void backSub(double mat[n][n+1])
{
    double x[n];
    for (int i = n-1; i >= 0; i--)
    {
        x[i] = mat[i][n];
        for (int j=i+1; j<n; j++)
        {
            x[i]=x[i]-tab[i][j]*x[j];
        }
        x[i]=x[i]/tab[i][i];
    }
int main()
{
    int n;
    string s="in.txt";
    ifstream plo;
    plo.open(s);
    n=ile(s);
    float tab[n][n+1];
    float a;
    int i=0;
    int j=0;
    float x[n];
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        tab[j][i]=a;
        i++;
        if(i==n+1)
        {
            i=0;
            j=j+1;
        }
    }
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n+1; j++)
        {
            cout<<tab[i][j]<<" ";
        }
        cout<<endl;
    }
    plo.close();
    for(int i=1; i<n; i++)
    {
        if(int j=i; j<n; j++)
        {
            if(tab[][])
        }
    }
    return 0;
}
