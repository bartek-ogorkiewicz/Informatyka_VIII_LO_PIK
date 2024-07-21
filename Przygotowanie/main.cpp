#include <iostream>

using namespace std;
int TO_DEC(string s, int system)
{
    int i=s.size()-1;
    int p=1;
    int wynik=0;
    while(i>=0)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            wynik=wynik+p*(s[i]-48);
        }
        if(toupper(s[i])>='A'&&toupper(s[i])<='Z')
        {
            wynik=wynik+p*(toupper(s[i])-55);
        }
        p=p*system;
        i--;
    }
    return wynik;
}
string DEC_TO(int liczba, int system)
{
    string s="";
    int c=0;
    if(liczba==0)
    {
        return "0";
    }
    while(liczba!=0)
    {
        c=liczba%system;
        liczba=liczba/system;
        if(c>=0&&c<=9)
        {
            s=(char)(c+48)+s;
        }
        else
        {
            s=(char)(c+55)+s;
        }
    }
    return s;
}
int main()
{
    string liczba;
    int liczba2;
    int system, system2;
    cout<<"Podaj liczbe w innym systemie: "<<endl;
    getline(cin, liczba);
    cout<<"Podaj system: "<<endl;
    cin>>system;
    cout<<TO_DEC(liczba, system)<<endl;
    cout<<"Podaj liczbe w systemie dziesietnym: "<<endl;
    cin>>liczba2;
    cout<<"Podaj system: "<<endl;
    cin>>system2;
    cout<<DEC_TO(liczba2, system2)<<endl;
    return 0;
}
