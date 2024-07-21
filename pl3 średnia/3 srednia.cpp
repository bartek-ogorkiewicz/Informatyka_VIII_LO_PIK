// w pliku lmale.txt zapisano kilkaset calkowitych,nieujemnych liczb maksymalnie 3-cyfrowych.
//Napisz program, ktory obliczy srednia arytmetyczna z liczb z pliku lmale.txt

#include <iostream>
#include <fstream>

using namespace std;
float liczba, suma, i;
float srednia;
int main()
{
    ifstream plo;
    plo.open("lmale.txt");
    while(!plo.eof())
    {
        plo>>liczba;
        if(plo.fail())
        {
            break;
        }
        suma=suma+liczba;
        i++;
    }
    srednia=suma/i;
    cout<<srednia;
    plo.close();
    return 0;
}
