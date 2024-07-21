#include <iostream>
using namespace std;

const int N = 2;            // ilosc bajtow
const int R = 4;            // ilosc roznych znakow
const int BITY = 3;         //ilosc bitow do zakodowania 1 znaku

unsigned char v[N];

struct
{
    char znak;
    string kod;
} t[R];

string s, vs, kod;
int i;
//-------------------------------------
//-------------------------------------
//-------------------------------------

//----------------------------------------------------------------

main()
{
t[0].znak= 'H';     t[0].kod= "001";
t[1].znak= 'A';     t[1].kod= "010";
t[2].znak= 'N';     t[2].kod= "011";
t[3].znak= 'I';     t[3].kod= "100";

v[0]= 41;
v[1]= 196;
//-------------------------------------
for (int l=N-1; l>=0; l--)
    {
        for (int j = 0; j < 8; j++)
        {
            vs=to_string(v[l] % 2)+vs;
        }
    }
cout<<vs<<endl;







cout << "odkodowano: " << s <<endl;
}
