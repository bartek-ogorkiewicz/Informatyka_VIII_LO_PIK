#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream plo;
    plo.open("anagram.txt");
    ofstream plz;
    plz.open("odp_4a.txt");
    ofstream plz2;
    plz2.open("odp_4b.txt");
    string a, b, c, d, e;
    while(!plo.eof())
    {
        plo>>a;
        plo>>b;
        plo>>c;
        plo>>d;
        plo>>e;
        if(plo.fail())
        {
            break;
        }
        if(a.size()==b.size()&&a.size()==c.size()&&a.size()==d.size()&&a.size()==e.size())
        {
            plz<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
        }
    }

    plo.close();
    plz.close();
    plz2.close();
    return 0;
}
