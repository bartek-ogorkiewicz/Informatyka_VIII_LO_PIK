#include <iostream>

using namespace std;
typedef struct
{
    int liczba;
    char znak;
}typ_rekord;
typ_rekord dane;
int main()
{
    int rozmiar;
    int n;
    cin>>rozmiar;
    int *wsk;
    wsk= new int[rozmiar];
    int tablica[rozmiar];
    for(int i=0; i<rozmiar; i++)
    {
        wsk[i]=10*(i+1);
        tablica[i]=10*(i+1);
        cout<<wsk[i]<<" ";
    }
    cout<<wsk<<endl;
    cout<<wsk[0]<<endl;
    cout<<wsk[1]<<endl;

    delete []wsk;

    int *wsk;
    int dane=10;
    wsk=&dane;
    cout<<wsk<<endl;
    cout<<&dane<<endl;
    cout<<*wsk<<endl;*/
    dane.liczba=77;
    dane.znak='A';
    typ_rekord *wsk;
    wsk=&dane;

    cout<<(*wsk).liczba<<endl;
    cout<<wsk->liczba<<endl;

    return 0;
}
