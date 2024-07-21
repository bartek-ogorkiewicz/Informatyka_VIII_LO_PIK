#include <iostream>
#include <ctime>
using namespace std;

bool w[10];
int t[10];
int ile[10];
int main()
{
    srand( time(NULL) );
    for(int i=0; i<10; i++)
    {
        do{
            t[i]=20+rand()%10;
            cout<<t[i]<<" ";
            ile[t[i]-20]=ile[t[i]-20]+1;
        }while(w[t[i]-20]==1);
        cout<<endl;
        cout<<"Trafiona liczba to: "<<t[i]<<" ";
        cout<<endl;
        w[t[i]-20]=1;
    }
    cout<<endl;
    for(int i=0; i<10; i++)
    {
        cout<<"Ilosc trafien w liczbe: "<<i+20<<" wynosi: "<<ile[i];
        cout<<endl;
    }
    cout<<endl;
    for(int i=0; i<10; i++)
    {
        cout<<t[i]<<" ";
    }
    return 0;
}

