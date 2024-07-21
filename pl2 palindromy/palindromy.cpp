/// Plik dane.txt zawiera w każdej linii pewne słowo.
/// Z pliku dane.txt przepisz do pliku wyniki.txt tylko te słowa, które są palindromami.

#include <iostream>
#include <fstream>

using namespace std;
bool palindrom(string s)
{
    for(int i=0; i<s.size()/2; i++)
    {
        if(s[i]!=s[s.size()-1-i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    ifstream plo;
    ofstream plz;
    string s;
    plo.open("dane.txt");
    plz.open("wyniki.txt");
    while(!plo.eof())
    {
        plo>>s;
        if(plo.fail())
        {
            break;
        }
        if(palindrom(s))
        {
            cout<<s<<endl;
            plz<<s<<endl;
        }
    }
    plo.close();
    plz.close();
    return 0;
}

