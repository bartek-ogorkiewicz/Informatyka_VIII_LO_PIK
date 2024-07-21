#include <iostream>

using namespace std;
string szyfr(string slowo, int klucz)
{
    int x=slowo.size();
    for(int i=0; i<x; i++)
    {
        if(slowo[i]!=' ')
        {
            slowo[i]=slowo[i]+klucz;
            cout<<slowo[i]<<endl;
        }
    }
    return slowo;
}
int main()
{
    int klucz;
    string cleartext;
    string cipher;
    getline(cin, cleartext);
    cin>>klucz;

    cipher = szyfr(cleartext, klucz);
    cout<<cipher<<endl;
    cleartext = szyfr(cipher, -klucz);
    cout<<"Po deszyfracji "<<endl;
    cout<<cleartext<<endl;

    return 0;
}
