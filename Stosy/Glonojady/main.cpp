#include <iostream>

using namespace std;

int main()
{
    float powierzchnia=10*10000;
    float zjadaja=125;
    float powierzchnia_glonow=0.1*powierzchnia;
    int dzien_tygodnia=4;
    int dzien=0;
    while(powierzchnia_glonow!=powierzchnia&&powierzchnia_glonow>0)
    {
        powierzchnia_glonow=powierzchnia_glonow+0.002*powierzchnia;
        //powierzchnia_glonow=powierzchnia_glonow+0.002*powierzchnia_glonow;
        if(powierzchnia_glonow>=powierzchnia)
        {
            powierzchnia_glonow=powierzchnia;
        }
        cout<<powierzchnia_glonow<<" ";
        if(dzien_tygodnia%7!=0)
        {
            powierzchnia_glonow=powierzchnia_glonow-zjadaja;
        }
        cout<<powierzchnia_glonow<<" ";
        dzien++;
        dzien_tygodnia++;
    }
    if(powierzchnia_glonow>=powierzchnia)
    {
        cout<<"Glony zarosly caly staw w: "<<dzien<<" dni"<<endl;
    }
    else if(powierzchnia_glonow<=0)
    {
        cout<<"Ryby zjadly wszystkie glony w: "<<dzien<<" dni"<<endl;
    }
    return 0;
}
