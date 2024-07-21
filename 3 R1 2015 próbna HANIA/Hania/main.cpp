#include <iostream>

using namespace std;
int ile(string s)
{
    int znaki[256];
    int r=0;
    for( int i=0; i<256; i++)
    {
        znaki[i]=0;
    }
    for(int i=0; i<s.size(); i++)
    {
        znaki[s[i]]++;
    }
    for( int i=0; i<256; i++)
    {
        if(znaki[i]!=0)
        {
            r++;
        }
    }
    return r;
}
const int N = 2;            // ilosc bajtow
const int R = 3;
//const int R = 3;              // ilosc roznych znakow
const int BITY = 2;
//const int BITY = 2;          //ilosc bitow do zakodowania 1 znaku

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
/*t[0].znak= 'H';     t[0].kod= "001";
t[1].znak= 'A';     t[1].kod= "010";
t[2].znak= 'N';     t[2].kod= "011";
t[3].znak= 'I';     t[3].kod= "100";
t[4].znak= 'K';     t[4].kod= "111";*/
t[0].znak= 'K';     t[0].kod= "01";
t[1].znak= 'A';     t[1].kod= "10";
t[2].znak= 'J';     t[2].kod= "11";
v[0]= 110;
v[1]= 64;
int a;
//-------------------------------------
for(int i=N-1; i>=0; i--)
{
    a=v[i];
    for(int j=0; j<8; j++)
    {
        vs=to_string(a%2)+vs;
        a=a/2;
    }
}
cout<<vs<<endl;
/*for(int i=0; i<vs.size(); i=i+BITY)
{
    for(int j=i; j<i+BITY; j++)
    {
        if(j<vs.size())
        {
            kod=kod+vs[j];
        }
    }
    for(int k=0; k<R; k++)
    {
        if(kod==t[k].kod)
        {
            s=s+t[k].znak;
            kod="";
            break;
        }
    }
}*/
while(vs.find("1")!=string::npos&&vs.size()>=BITY)
{
    kod=vs.substr(0, BITY);
    vs.erase(0, BITY);
    for(int i=0; i<R; i++)
    {
        if(kod==t[i].kod)
        {
            s=s+t[i].znak;
            break;
        }
    }
}


cout << "odkodowano: " << s <<endl;
}
