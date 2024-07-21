#include <iostream>
#include <stack>

using namespace std;
stack <float> stos;
float operacja(float a, float b, char znak)
{
    switch(znak)
    {
        case'+':
        {
            return a+b;
        }
        case'-':
        {
            return a-b;
        }
        case'*':
        {
            return a*b;
        }
        case'/':
        {
            return a/b;
        }
    }
}
float ONP(string s)
{
    float a, b, wynik;
    bool byla=false;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            stos.push(s[i]-'0');
        }
        else
        {
            byla=true;
            if(stos.size()<2)
            {
                cout<<"Niepoprawne wyrazenie "<<endl;
                return 0;
            }
            a=stos.top();
            stos.pop();
            b=stos.top();
            stos.pop();
            stos.push(operacja(b, a, s[i]));

        }
    }
    if(stos.size()!=1||!byla)
    {
        cout<<"Niepoprawne wyrazenie "<<endl;
        return 0;
    }
    wynik=stos.top();
    return wynik;

}
int main()
{
    string s;
    cout<<"Podaj wyrazenie arytmetyczne w odwrotnej notacji polskiej "<<endl;
    getline(cin, s);
    cout<<ONP(s)<<endl;
    return 0;
}
