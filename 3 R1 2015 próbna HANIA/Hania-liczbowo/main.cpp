#include <iostream>
using namespace std;

const int N = 2;            // ilosc bajtow
const int R = 4;            // ilosc roznych znakow
//const int BITY = 3;         //ilosc bitow do zakodowania 1 znaku
const int BITY = 2;
unsigned char v[N];

struct
{
    char znak;
    unsigned char kod;
} t[R];

int i;
string s;
unsigned char kod, dlugosc_vliczby;
unsigned short vliczba, maska;

//----------------------------------------------------------------
main()
{
/*t[0].znak= 'H';     t[0].kod= 1;
t[1].znak= 'A';     t[1].kod= 2;
t[2].znak= 'N';     t[2].kod= 3;
t[3].znak= 'I';     t[3].kod= 4;*/
t[0].znak= 'K';     t[0].kod= 1;
t[1].znak= 'A';     t[1].kod= 2;
t[2].znak= 'J';     t[2].kod= 3;
v[0]= 110;
v[1]= 64;
vliczba=0;
for(i=0; i<N; i++)
{
    vliczba=(vliczba<<8)+v[i];
}
cout<<vliczba<<endl;
while(vliczba)
{
    kod=vliczba>>((N*8)-BITY);
    vliczba<<=BITY;
    i=0;
    for(int i=0; i<R; i++)
    {
        if(kod==t[i].kod)
        {
            s+=t[i].znak;
            break;
        }
    }
}







cout << "odkodowano: " << s <<endl;
}
