#include <iostream>

using namespace std;
int TO_DEC(string s, int p)
{
    int num=0;
    int k=1;
    for(int i=s.size()-1; i>=0; i--)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            num=num+(s[i]-'0')*k;
        }
        else if(toupper(s[i])>='A'&&toupper(s[i])<='Z')
        {
            num=num+(s[i]-55)*k;
        }
        k=k*p;
    }
    return num;
}
string DEC_TO(int liczba, int system)
{
    string num="";
    if(liczba==0)
    {
        num="0";
    }
    while(liczba>0)
    {
        if(liczba%system>=0&&liczba%system<=9)
        {
            num=(char)(liczba%system+'0')+num;
        }
        else if(liczba%system>=10)
        {
            num=(char)(liczba%system+'A'-10)+num;
        }
        liczba=liczba/system;
    }
    return num;
}
int main()
{
    string liczba;
    //getline(cin, liczba);
    int system, liczba2;
    cin>>system;
    cin>>liczba2;
    cout<<DEC_TO(liczba2, system);
    //cout<<TO_DEC(liczba, system);
    return 0;
}
