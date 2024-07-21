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
    int k;
    int x;
    int i = 0;
    int n = 0;
     //int y= k%alfabet.length();



   while(!plo.eof())
   {
     plo>>slowo;
     plo>>k;


     if(plo.fail())
        break;
    //cout << k << endl;

         while( i<slowo.length())
         {
             while(  n<alfabet.length())
             {
                 if(slowo[i] == alfabet[n])
                 {
                     k = k%alfabet.length();
                     if(k>n)
                     {
                         n = k - n;
                         x = alfabet.length()-n;
                         slowo[i] = alfabet[x];

                     }
                     else
                     {
                         x = n - k;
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


    string s = "dane_6_2.txt";
    string sz = "wyniki_6_2.txt";



    szyfr(s,sz);
}

