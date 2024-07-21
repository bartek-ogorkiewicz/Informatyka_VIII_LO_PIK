#include<iostream>
#include<fstream>
using namespace std;

void c(string s, string sz)
{
    ofstream plo;
    plo.open("dane_6_3.txt");
    ifstream plz;
    plz.open("wyniki_6_3.txt");
    string s1, s2;
    int dlugosc, l1, l2, przesuniecie;
    int n=0;
    string alfabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    while(!plo.eof())
    {
        plo >> s1;
        plo >> s2;
        dlugosc = s1.length();

        while(n<dlugosc)
        {
           while(i<alfabet.length())
           {
              if(alfabet[i]== s1[n])
              {
                  l1 = i;
              }
              if(alfabet[i]== s2[n])
              {
                  l2 = i;
              }

           }
           przesuniecie  = l2 - l1;
           i++;

        }
        n++

    }
}
int main()
{
    string s = "dane_6_3.txt";
    string sz = "wyniki_6_3.txt";

    c(s,sz);
}
