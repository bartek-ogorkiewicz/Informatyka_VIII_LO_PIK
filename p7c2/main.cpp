#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;


const int N=10; //liczb które losujemy musi byæ mniej ni¿ liczb w zakresie
const int C=1;
const int D=10;
int ile;
int pos;
int z;
int q;
int main()
{
    int a=C;
    srand( time(NULL) );
    ile=N;
    z=D-C+1;
    q=D-C;
    int t[ile];
    int nums[z];
    for(int i=0; i<ile; i++)
    {
        t[i]=0;
    }
    if(z>=N)
    {
        for(int i=0; i<z; i++)
        {
            cout<<setw(4);
            nums[i]=a;
            cout<<nums[i];
            a++;
        }
        cout<<endl;
        for(int i=0; i<ile; i++)
        {
            pos=rand()%(z-i);
            t[i]=nums[pos];
            swap(nums[pos], nums[q-i]);
        }
        for(int i=0; i<ile; i++)
        {
            cout<<setw(4);
            cout<<t[i];
        }
    }
    else
    {
        cout<<"Zle dane poczatkowe";
    }
    return 0;
}
