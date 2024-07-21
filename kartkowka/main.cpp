#include <iostream>
#include <ctime>

using namespace std;
int tab[30];
int losuj(int t[], int n)
{
    for(int i=0; i<n; i++)
    {
        t[i]=rand()%61+150;
        cout<<t[i]<<" ";
    }
}
int main()
{
    int mini=300;
    int index1=0;
    int index2=0;
    srand(time(NULL));
    losuj(tab, 30);
    for(int i=0; i<29; i++)
    {
        for(int j=i+1; j<30; j++)
        {
            if(abs(tab[i]-tab[j])<mini)
            {
                mini=abs(tab[i]-tab[j]);
                index1=i;
                index2=j;
            }
        }
    }
    cout<<endl;
    cout<<mini<<endl;
    cout<<index1<<endl;
    cout<<index2<<endl;


    return 0;
}
