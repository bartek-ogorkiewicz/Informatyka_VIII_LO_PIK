#include <iostream>
#include <ctime>
#include <conio.h>
using namespace std;
int n;
bool czy;
char znak;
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
void sortuj(int t[], int l, char z)
{
    int b;
    int temp;
    if(z=='r'||z=='R')
    {
        for(int i=1; i<l; i++)
        {
            b=i-1;
            temp=t[i];
            while(temp<t[b]&&b>=0)
            {
                t[b+1]=t[b];
                b--;
            }
            t[b+1]=temp;
        }
    }
    else
    {
       for(int i=1; i<l; i++)
        {
            b=i-1;
            temp=t[i];
            while(temp>t[b]&&b>=0)
            {
                t[b+1]=t[b];
                b--;
            }
            t[b+1]=temp;
        }
    }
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
    do{
        cout<<"Podaj znak: "<<endl;
        znak=getch();
        if(znak=='r'||znak=='m'||znak=='R'||znak=='M')
        {
        czy=true;
        }
    }while(!czy);
    sortuj(tab, n, znak);
    wypisz(tab, n);
    return 0;
}
