#include <iostream>
#include <fstream>
using namespace std;
void a(string s,string sz)
{
    string slowo, slowo1, slowo2, slowo3, slowo4;
    bool a = false;

    ifstream plo;
    plo.open(s);
    ofstream plz;
    plz.open(sz);
    while(!plo.eof())
    {

            plo >> slowo;
            plo >> slowo1;
            plo >> slowo2;
            plo >> slowo3;
            plo >> slowo4;
            if(plo.fail())
                break;
            if (slowo.length() == slowo1.length())
            {
                if (slowo.length() == slowo2.length())
                {
                    if (slowo.length() == slowo3.length())
                    {
                        if (slowo.length() == slowo4.length())
                        {
                            cout << slowo << " " << slowo1 << " " << slowo2 << " " << slowo3 << " " << slowo4 << endl;
                            plz << slowo << " " << slowo1 << " " << slowo2 << " " << slowo3 << " " << slowo4 << endl;


                        }



                    }
                }
            }
    }
    plo.close();
    plz.close();
}

void b(string s,string sz)
{

}
int main()
{
    string s = "anagram.txt";
    string sz = "odp_4a";
    a(s,sz);
}








