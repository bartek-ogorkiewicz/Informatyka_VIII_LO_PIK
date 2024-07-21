#include <iostream>

using namespace std;
string szyfr(string s, int k, int w)
{
    string tab[k][w];
    int l=0;
    string wynik="";
    for(int i=0; i<k; i++)
    {
        for(int j=0; j<w; j++)
        {
            if(l<s.size())
            {
                tab[i][j]=s[l];
                l++;
            }
            else
            {
               tab[i][j]="/";
            }
        }
    }
    for(int i=0; i<w; i++)
    {
        for(int j=0; j<k; j++)
        {
            if(tab[j][i]!="/")
            {
                cout<<tab[j][i];
            }
            wynik=wynik+tab[j][i];
        }
    }
    cout<<endl;
    return wynik;
}
int main()
{
    string slowo;
    int k;
    int w;
    string wynik;
    cin>>slowo;
    cin>>k;
    w=slowo.size()/k;
    if(slowo.size()%k!=0)
    {
        w++;
    }
    wynik=szyfr(slowo, k, w);
    szyfr(wynik, w, k);

}
