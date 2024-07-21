
#include <iostream>
#include <fstream>
using namespace std;
string slowo, slowo1, slowo2, slowo3, slowo4, slowo11, slowo22, slowo33, slowo44;



main()
{
    bool q = false;
    ifstream plo;
    plo.open("anagram.txt");
    //ofstream plz;
    //plz.open(sz);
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
                slowo2.erase(slowo1.find(slowo[i]),1);
                q = true;
            }



            if(slowo3.find(slowo[i])==string::npos)
                q = false;
            else
            {
                slowo3.erase(slowo1.find(slowo[i]),1);
                q = true;
            }


            if(slowo4.find(slowo[i])==string::npos)
                q = false;
            else
            {
                slowo4.erase(slowo1.find(slowo[i]),1);
                q = true;
            }

            if(q == false)
                break;

        }
        if( q == true)
        {
            cout << slowo << " "<<slowo11 << " "<< slowo22 << " "<<slowo33 << " "<< slowo44 << endl;
        }
    }


    plo.close();
}
