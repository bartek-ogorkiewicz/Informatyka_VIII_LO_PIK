#include<iostream>
#include<fstream>
using namespace std;
void szyfr(string s, string sz)
{
    ifstream plo;
    plo.open(s);
    ofstream plz;
    plz.open(sz);

    string slowo;
    string alfabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int k = 107;
    int x; //nowa pozycja
    int i = 0;
    int n = 0;
     int y= k%alfabet.length();



   while(!plo.eof())
   {
     plo>>slowo;

     if(plo.fail())
        break;

         while( i<slowo.length()) // dopoki nie dojedziesz do konca slowa
         {
             while(  n<alfabet.length()) // dopoki nie sprawdzisz calego alfabetu
             {
                 if(slowo[i] == alfabet[n])
                 {
                      x = y+n;
                     if(x > alfabet.length() - 1)
                     {
                         x = x - alfabet.length();
                         slowo[i] = alfabet[x];

                     }
                     else
                     {
                         slowo[i] = alfabet[x];

                     }
                     break;

                 }
                 n++;
             }
             n = 0;
             i++;
         }
         i = 0;
         cout << slowo << endl;
         plz << slowo << endl;
     }

   plo.close();
   plz.close();
}
int main()
{
    string s = "dane_6_1.txt";
    string sz = "wyniki_6_1.txt";
        ifstream plo;
    plo.open(s);
    ofstream plz;
    plz.open(sz);
    szyfr(s,sz);
}
