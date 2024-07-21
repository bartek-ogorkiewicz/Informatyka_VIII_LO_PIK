#include <iostream>

using namespace std;
int ile(string zdanie, string szukany)
{
    unsigned long long znaleziono=0;
    bool znalazl;
    int ilosc=0;
    int x=0;
    do
    {
        znaleziono=zdanie.find(szukany, x);
        if(znaleziono==0)
        {
            znalazl=true;
            ilosc++;
        }
        if(znaleziono>0&&znaleziono!=string::npos)
        {
            znalazl=true;
            ilosc++;
        }
        if(znaleziono==string::npos)
        {
            return ilosc;
        }
        x=znaleziono+szukany.size();
    }while(znalazl);

}
int main()
{
    string s, szukany;
    getline(cin, s);
    getline(cin, szukany);
    cout<<ile(s, szukany);

    return 0;
}
