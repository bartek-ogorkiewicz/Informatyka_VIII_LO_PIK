#include <iostream>
#include <ctime>
using namespace std;

int t[10];
bool w[10];

int main()
{
    srand( time(NULL) );


    for(int i=0; i<10; i++)
    {
        do{
            t[i]=20+rand()%10;
        }while(w[t[i]-20]==1);
        cout<<t[i]<<" ";
        w[t[i]-20]=1;
    }
    return 0;
}
