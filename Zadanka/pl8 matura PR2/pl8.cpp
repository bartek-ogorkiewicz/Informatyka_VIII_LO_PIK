#include <iostream>
#include <fstream>
using namespace std;
void a(string s,string sz)
{
    string slowo, slowo1, slowo2, slowo3, slowo4, slowo11, slowo22, slowo33, slowo44;
    bool q = false;

    ifstream plo;
    plo.open(s);
    ofstream plz;
    plz.open(sz);
    ofstream plz1;
    plz1.open("odp_4b");
    while(!plo.eof())
    {
        plo >> slowo;
        plo >> slowo1;
        plo >> slowo2;
        plo >> slowo3;
        plo >> slowo4;
        slowo11 = slowo1;
        slowo22 = slowo2;
        slowo33 = slowo3;
        slowo44 = slowo4;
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
                        //cout << slowo << " " << slowo1 << " " << slowo2 << " " << slowo3 << " " << slowo4 << endl;
                        plz << slowo << " " << slowo1 << " " << slowo2 << " " << slowo3 << " " << slowo4 << endl;
                        for(int i = 0; i<slowo.length(); i++)
                        {
                            if(slowo1.find(slowo[i])==string::npos)
                                q = false;
                            else
                            {
                                slowo1.erase(slowo1.find(slowo[i]),1);
                                q = true;
                            }

                            if(slowo2.find(slowo[i])==string::npos)
                                q = false;
                            else
                            {
                                slowo2.erase(slowo2.find(slowo[i]),1);
                                q = true;
                            }


                            if(slowo3.find(slowo[i])==string::npos)
                                q = false;
                            else
                            {
                                slowo3.erase(slowo3.find(slowo[i]),1);
                                q = true;
                            }

                            if(slowo4.find(slowo[i])==string::npos)
                                q = false;
                            else
                            {
                                slowo4.erase(slowo4.find(slowo[i]),1);
                                q = true;
                            }
                            if(q == false)
                                break;

                        }
                        if( q == true)
                        {
                            cout << slowo << " "<<slowo11 << " "<< slowo22 << " "<<slowo33 << " "<< slowo44 << endl;
                            plz1 << slowo << " "<<slowo11 << " "<< slowo22 << " "<<slowo33 << " "<< slowo44 << endl;
                        }
                    }


                }
            }
        }
    }

    plo.close();
    plz.close();
    plz1.close();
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







