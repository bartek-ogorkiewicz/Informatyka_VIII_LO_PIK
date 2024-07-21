#include <iostream>
#include <ctime>
using namespace std;

bool w[10];
int t[10];
int main()
{
    srand( time(NULL) );
    int j=0;
    for(int i=0; i<10; i++)
    {
        do{
            t[i]=20+rand()%10;
            j=j+1;
        }while(w[t[i]-20]==1);
        cout<<"Liczba strzalow na pozycji: "<<i<<" wynosi: "<<j<<endl;
        j=0;
        w[t[i]-20]=1;
    }
    for(int i=0; i<10; i++)
    {
        cout<<t[i]<<" ";
    }
    return 0;
}
