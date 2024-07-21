#include <iostream>
#include <ctime>
using namespace std;


const int A=1;
const int B=5;
int x;
int b;
int y;
int main()
{
    int a=A;
    srand( time(NULL) );
    x=B-A+1;
    y=B-A;
    int t[x];
    int nums[x];
    for(int i=0; i<x; i++)
    {
        t[i]=0;
    }
    for(int i=0; i<x; i++)
    {
        nums[i]=a;
        cout<<nums[i]<<" ";
        a++;
    }
    cout<<endl;
    for(int i=0; i<x; i++)
    {
        b=rand()%(x-i);
        t[i]=nums[b];
        swap(nums[b], nums[y-i]);
    }
    for(int i=0; i<x; i++)
    {
        cout<<t[i]<<" ";
    }
    return 0;
}
