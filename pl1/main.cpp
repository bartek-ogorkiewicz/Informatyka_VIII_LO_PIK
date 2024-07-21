#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream plz;
    plz.open("imiona.txt");
    string s;
    for(int i=0; i<3; i++)
    {
        getline(cin, s);
        plz<<s<<endl;
    }
    plz.close();
    return 0;
}
