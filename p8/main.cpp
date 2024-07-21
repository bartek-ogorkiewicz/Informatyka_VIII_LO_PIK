#include <iostream>

using namespace std;
int a;
int sum;
int main()
{

    cin>>a;
    while(a>0)
    {
        sum=sum+a%10;
        a=a/10;
    }
    cout<<sum<<endl;
    return 0;
}
