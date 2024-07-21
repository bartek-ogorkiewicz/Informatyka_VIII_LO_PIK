#include <iostream>
#include<cmath>

using namespace std;
string DEC_TO(int liczba, int system)
{
    int reszta=0;
    string wynik="";
    if(liczba==0)
    {
        return "0";
    }
    while(liczba!=0)
    {
        reszta=liczba%system;
        liczba=liczba/system;
        if(reszta<10)
        {
            wynik=(char)(reszta+48)+wynik;
        }
        if(reszta>10)
        {
            wynik=(char)(reszta+55)+wynik;
        }
    }
    return wynik;
}
int SYSTEM_TO(string s, int system)
{
    int wynik=0;
    int c=0;
    for(int i=s.size()-1; i>=0; i--)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            c=s[i]-48;
            wynik=wynik+c*pow(system, s.size()-1-i);
        }
        if(s[i]>='A'&&s[i]<='Z')
        {
            c=s[i]-55;
            wynik=wynik+c*pow(system, s.size()-1-i);
        }
    }
    return wynik;
}
int main()
{
    int system=0;
    int liczba=0;
    int system2=0;
    string number;

    cout<<"Podaj system na ktory mam zamienic "<<endl;
    cin>>system;
    cout<<"Podaj liczbe w systemie dziesietnym "<<endl;
    cin>>liczba;
    cout<<"Oto twoja liczba "<<endl;
    cout<<DEC_TO(liczba, system)<<endl;
    cout<<"Podaj liczbe w innym systemie "<<endl;
    cin>>number;
    cout<<"Podaj system z ktorego ma przekonwertowac na dziesietny "<<endl;
    cin>>system2;
    cout<<"Oto twoja liczba "<<endl;
    cout<<SYSTEM_TO(number, system2)<<endl;



    return 0;
}
