#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream plo;
    plo.open("lmale.txt");
    int i=0;
    float suma=0;
    int a;
    while(!plo.eof())
    {
        plo>>a;
        if(plo.fail())
        {
            break;
        }
        suma=suma+a;
        i++;
    }
    cout<<suma/i;
    return 0;
}
