#include <iostream>
#include <ctime>

using namespace std;
int n;
bool czy;
void losuj(int t[], int l)
{
    for(int i=0; i<l; i++)
    {
        t[i]=rand()%100;
    }
    return;

}
void wypisz(int t[], int l)
{
    for(int i=0; i<l; i++)
    {
        cout<<t[i]<<" ";
    }
    return;
}
int reks(int t[], int n)
{
    int minimum=0;
    int index=0;
    minimum=t[index];
    if(n==1)
    {
        return 0;
    }
    for(int i=1; i<n; i++)
    {
        if(minimum>t[i])
        {
            minimum=t[i];
            index=i;
        }
    }
    swap(t[n-1], t[index]);
    return reks(t, n-1);


}
int main()
{
    srand(time(NULL));
    cout<<"Podaj dlugosc tablicy: ";
    cin>>n;
    int tab[n];
    losuj(tab, n);
    wypisz(tab, n);
    cout<<endl;
    reks(tab, n);
    wypisz(tab, n);
    return 0;
}
