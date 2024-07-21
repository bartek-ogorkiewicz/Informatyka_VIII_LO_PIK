#include<iostream>
#include<fstream>

using namespace std;
string szukaj(string s)
{
    string wynik="";
    string maxi="";
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]!=' ')
        {
            wynik=wynik+s[i];
            if(i==s.size()-1&&wynik.size()>maxi.size())
            {
                maxi=wynik;
                wynik="";
            }
        }
        else if(wynik.size()>maxi.size())
        {
            maxi=wynik;
            wynik="";
        }
        else
        {
            wynik="";
        }
    }
    return maxi;
}
int main()
{
    ifstream plo;
    ofstream plz;
    string s;
    plo.open("dane.txt");
    plz.open("zapis.txt");
    while(!plo.eof())
    {
        getline(plo, s);
        if(plo.fail())
        {
            break;
        }
        cout<<szukaj(s)<<endl;
        plz<<szukaj(s)<<endl;

    }
    plo.close();
    plz.close();
    return 0;
}
