#include <iostream>
#include <ctime>


using namespace std;
string konwersja(int liczba)
{
    string wynik="";
    string c="";
    if(liczba==0)
    {
        return "0";
    }
    while(liczba!=0)
    {
        c=(char)(liczba%2)+48;
        liczba=liczba/2;
        wynik=c+wynik;
    }
    return wynik;
}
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
int szukaj(string s, string sz)
{
    int ile=0;
    while(s.rfind(sz)!=string::npos)
    {
        ile++;
        s.erase(s.rfind(sz));
    }
    return ile;
}
string zamiana(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]=='1')
        {
            s[i]=s[i]-1;
        }
        else
        {
            s[i]=s[i]+1;
        }
    }
    return s;
}
int main()
{
    srand(time(NULL));
    int liczba;
    string y;
    string sz;
    liczba=200+rand()%301;
    cout<<liczba<<endl;
    y=konwersja(liczba);
    cout<<y<<endl;
    cout<<palindrom(y)<<endl;
    getline(cin, sz);
    cout<<szukaj(y, sz)<<endl;
    cout<<zamiana(y)<<endl;



    return 0;
}
