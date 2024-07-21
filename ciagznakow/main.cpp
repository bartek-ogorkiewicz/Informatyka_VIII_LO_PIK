/*#include <iostream>
using namespace std;

string s;

string wytnij1(string s);
string wytnij2(string s);
string wytnij3(string s);

int main(){
	getline(cin, s);
	//cout<<"*"<<wytnij1(s)<<"*"<<endl;
	cout<<"*"<<wytnij2(s)<<"*"<<endl;
	//cout<<"*"<<wytnij3(s)<<"*"<<endl;
}

string wytnij1(string s){
    for(int i=s.size();i>0;i--){
    	if((s[i]==32 && s[i-1]==32)){
    		s.erase(i,1);
		}
	}
	if(s[0]==32){
		s.erase(0,1);
	}
	if(s[s.size()-1]==32){
		s.erase(s.size()-1,1);
	}
	return s;
}

string wytnij2(string s){
    int i=0;
    while(i<s.size()){
        while(s[i]==32 && !(s[i]!=32 && s[i+1]==32)){
            s.erase(i,1);
        }
        i++;
    }
    return s;
}

string wytnij3(string s){
    int i=0;
    while(i<s.size()){
        while(i<=s.size()-1 && (s[0]==32 || (s[i]==32 && i<s.size()-1 && s[i+1]==32) || (i==s.size()-1 && s[i]==32))){
            s.erase(i,1);
        }
        i++;
    }
    return s;
}
#include <iostream>
using namespace std;

string s, ns ="", ss = "";
string litera;

int main(){
    getline(cin ,s);

    s.append(" ");

    for(int i = 0;i<s.size();i++){
        if(s[i]!=32){
            cout<<"s[i]: "<<s[i]<<endl;
            litera = s[i];
            ss.append(litera);
        }
        else if(ss.size()>ns.size()){
            cout<<"ss: "<<ss<<endl;
            ns = ss;
            ss="";
        }
        else{
            ss="";
        }
        cout<<"ss: "<<ss<<endl;
        cout<<"ns: "<<ns<<endl;
        cout<<endl;
    }

    cout<<"Naj slowo: "<<ns<<endl;
    return 0;
}*/
#include <iostream>
#include <math.h>
#include <cctype>
using namespace std;

string liczbaS,systemP, systemK;
int liczbaI;

string DEC_to_BIN(int liczba);
string DEC_to_HEX(int liczba);
int BIN_to_DEC(string liczba);
int HEX_to_DEC(string liczba);

int main()
{
    string bin, hex;
    int num;
    getline(cin, hex);
    cout<<HEX_to_DEC(hex)<<endl;
    cout<<"Podaj liczbe binarna "<<endl;
    getline(cin, bin);
    cout<<"Zamiana na system dziesietny "<<BIN_to_DEC(bin)<<endl;
    cout<<"Podaj liczbe dziesietna "<<endl;
    cin>>num;
    cout<<"Zamiana na system binarny "<<DEC_to_BIN(num)<<endl;
    cout<<"Zamiana na system heksadecymalny "<<DEC_to_HEX(num)<<endl;
    cout<<"Podaj liczbe w hexa "<<endl;


}

string DEC_to_BIN(int liczba){
    string wynik = "";
    char sym;
    while(liczba!=0){
        sym = (char)(liczba%2);
        wynik+=sym;
        liczba/=2;
    }
    return wynik;
}
string DEC_to_HEX(int liczba){
    string wynik = "";
    char sym;
    while(liczba!=0){
        sym = (char)(liczba%16);
        if(sym>65){
            sym+=65;
        }
        wynik+=sym;
        liczba/=16;
    }
    return wynik;
}
int BIN_to_DEC(string liczba){
    int len = liczba.size();
    int wynik;
    for(int i=0; i<len;i++){
        wynik +=pow(10,i)*liczba[len-1-i]*pow(2,i);
    }
    return wynik;
}
int HEX_to_DEC(string liczba){
    int len = liczba.size();
    char symC;
    int wynik,symI;
    for(int i=0; i<len;i++){
        symC = liczba[len-1-i];
        if(symC>65){
            symI = symC-8-48;
        }
        else{
            symI = symC-48;
        }
        wynik+=pow(10,i)*(symI*pow(16,i));
    }
    return wynik;
}
