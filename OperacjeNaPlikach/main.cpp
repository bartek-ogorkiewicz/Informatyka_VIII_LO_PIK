#include <iostream>
#include <fstream>


using namespace std;
string DEC_TO(int liczba, int system)
{
    string wynik="";
    if(liczba==0)
    {
        wynik="0";
    }
    while(liczba!=0)
    {
        if(liczba%system>=0&&liczba%system<=9)
        {
            wynik=(char)(liczba%system+'0')+wynik;
        }
        else if(liczba%system>=10)
        {
           wynik=(char)(liczba%system+'A'-10)+wynik;
        }
        liczba=liczba/system;
    }
    return wynik;
}
int TO_DEC(string s, int system)
{
    int wynik=0;
    int k=1;
    for(int i=s.size()-1; i>=0; i--)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            wynik=(s[i]-'0')*k+wynik;
        }
        else if('Z'>=toupper(s[i])&&'A'<=toupper(s[i]))
        {
            wynik=(s[i]+10-'A')*k+wynik;
        }
        k=k*system;
    }
    return wynik;
}
int main()
{
    string s="";
    ifstream plo;
    ofstream plz;
    plo.open("dane.txt");
    plz.open("zapis.txt");
    while(!plo.eof())
    {
        plo>>s;
        if(plo.fail())
        {
            break;
        }
        cout<<TO_DEC(s, 16)<<endl;
        plz<<TO_DEC(s, 16)<<endl;
    }
    plo.close();
    plz.close();
    return 0;
}
