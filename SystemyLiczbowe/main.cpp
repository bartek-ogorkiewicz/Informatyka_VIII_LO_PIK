#include <iostream>
#include<cmath>

using namespace std;
int BIN_TO_DEC(string bin)
{
    int dec=0;
    int add=0;
    for(int i=bin.size()-1; i>=0; i--)
    {
        if(bin[i]=='1')
        {
            add=pow(2,(bin.size()-1-i));
            dec=dec+add;
        }
    }
    return dec;
}
string DEC_TO_BIN(int num)
{
    string c="";
    string s="";
    if(num==0)
    {
        s='0';
    }
    while(num!=0)
    {
        if(num%2==1)
        {
            c='1';
        }
        if(num%2==0)
        {
            c='0';
        }
        num=num/2;
        s=c+s;
    }
    return s;
}
string DEC_TO_HEX(int num)
{
    string hex="";
    string c="";
    int x=0;
    if(num==0)
    {
        hex='0';
    }
    while(num!=0)
    {
        x=num%16;
        num=num/16;
        if(x<10)
        {
            c=x+48;
        }
        else
        {
            c=x+55;
        }
        hex=c+hex;
    }
    return hex;

}
int HEX_TO_DEC(string s)
{
    int c=0;
    int hex=0;
    for(int i=s.size()-1; i>=0; i--)
    {
        if(s[i]>='A'&&s[i]<='F')
        {
            c=s[i]-55;
        }
        else if(s[i]>='0'&&s[i]<='9')
        {
            c=s[i]-48;
        }
        hex=hex+c*pow(16,s.size()-1-i);
    }
    return hex;
}
int main()
{
    string bin, hex;
    int num;
    cout<<"Podaj liczbe binarna "<<endl;
    getline(cin, bin);
    cout<<"Zamiana na system dziesietny "<<BIN_TO_DEC(bin)<<endl;
    cout<<"Podaj liczbe dziesietna "<<endl;
    cin>>num;
    cout<<"Zamiana na system binarny "<<DEC_TO_BIN(num)<<endl;
    cout<<"Zamiana na system heksadecymalny "<<DEC_TO_HEX(num)<<endl;
    cout<<"Podaj liczbe heksadecymalna "<<endl;
    cin>>hex;
    cout<<"Zamiana na system dziesietny "<<HEX_TO_DEC(hex)<<endl;
    return 0;
}
