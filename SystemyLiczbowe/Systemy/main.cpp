#include <iostream>

using namespace std;
string DEC_TO(int liczba, int a)
{
    string wynik;
    char x;
    if(liczba==0)
    {
        return "0";
    }
    while(liczba>0)
    {
        x=liczba%a;
        if(x>=10)
        {
            x=x+55;
            wynik=x+wynik;
        }
        else
        {
            x=x+48;
            wynik=x+wynik;
        }
        liczba=liczba/a;
    }
    return wynik;
}

int TO_DEC(string s, int a)
{
    int wynik=0;
    int x;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            x=s[i]-48;
        }
        else
        {
            x=s[i]-55;
        }
        wynik=wynik*a+x;
    }
    return wynik;
}
int main()
{
    int a, b;
    string s;
    /*cout<<"Podaj liczbe w systemie dziesietnym "<<endl;
    cin>>a;
    cout<<"Podaj system na ktory chcesz przekonwertowac liczbe "<<endl;
    cin>>b;
    cout<<"To twoja liczba w systemie "<<b<<endl;
    cout<<DEC_TO(a, b)<<endl;*/
    cout<<"Podaj liczbe w innym systemie niz dziesietny "<<endl;
    getline(cin, s);
    cout<<"Podaj system w ktorym podales liczbe "<<endl;
    cin>>b;
    cout<<"To twoja liczba w systemie dziesietnym"<<endl;
    cout<<TO_DEC(s, b)<<endl;
    return 0;
}
