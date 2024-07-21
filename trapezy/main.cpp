#include <iostream>
#include <conio.h>
#include <math.h>
//^potrzebne biblioteki
using namespace std;
//wybieranie funkcji
int funkcja()
{
    cout<<"Wybierz funkcje z podanych nizej: "<<endl;
    cout<<"1) ax^2+bx+c "<<endl;
    cout<<"2) sin(x) "<<endl;
    cout<<"3) tg(x) "<<endl;
    cout<<"Podaj numer funkcji "<<endl;
    int funkcja;
    do
    {
        funkcja=getch(); //zabezpieczanie przed wpisywaniem innych liczb poza 1, 2 i 3
        funkcja=funkcja-'0';
    }while(funkcja<1||funkcja>3); //mamy tylko 3 wybory
    return funkcja;
}
//obliczanie wartosci funkcji kwadratowej (horner)
float funkcja_kwadratowa(float a, float b, float c, float x)
{
    return (a*x+b)*x+c;
}
//calkowanie funkcji kwadratowej horner)
float calka_funkcja_kwadratowa(float a, float b, float c, float x)
{
    return ((a/3 *x+b/2)*x+c)*x;
}
//obliczanie calki sinusa
float calka_sin(float x)
{
    return -cos(x);
}
//obliczanie calki tangensa
float calka_tg(float x)
{
    return -log(fabs(cos(x))); //zastosowanie logarytmu naturalnego ln (w c++ log()) i wartosci bezwglednej (w c++ fabs()) dla liczb typu float oraz funkcji trygonometrycznej
}
//zamiana stopni na radiany za pomoca proporcji (180 stopni to pi radianow)
float stopnie_radiany(float s)
{
    return (s*M_PI)/180;
}
//zabezpieczony odczyt wszystkich zmiennych typu float (slowo aby uzytkownik wiedzial o co jest pytany, wskaznik czy zmienna moze byc zerem, wskaznik czy podawana wartosc bedzie w stopniach)
int odczyt(string slowo, bool niezero, bool stopnie)
{
    float wynik;
    cout<<"Podaj "<<slowo;
    if(stopnie)
    {
        cout<<" w stopniach";
    }
    cout<<endl;
    do
    {
        cin.clear();
        cin.sync();
        cin>>wynik;
        if(cin.fail()||(wynik==0&&niezero==true))
        {
             cout<<"Zle wprowadzone dane "<<endl;
        }
    }while(cin.fail()||(wynik==0&&niezero==true));
    return wynik;
}
//pytanie o przedzial od a do b jesli a>b zamieniamy a i b
void przedzial(float &a, float &b, bool stopnie)
{
        a=odczyt("poczatek przedzialu", false, stopnie);
        b=odczyt("koniec przedzialu", false, stopnie);
        if(a>b)
        {
            cout<<"Zle wprowadzone dane, poczatek przedzialu musi byc mniejszy niz jego koniec dlatego zamieniam ich wartosci "<<endl;
            swap(a, b);
        }
}
//na ile trapezow dzielimy wykres funkcji
int ilosc_trapezow()
{
    cout<<"Podaj ilosc trapezow"<<endl;
    int n; //liczba trapezow musi byc naturalna
    do
    {
        cin.clear();
        cin.sync();
        cin>>n;
        if(cin.fail()|| n<1){cout<<"nieprawidlowa wartosc n, podaj jeszcze raz: ";}
    }while(cin.fail()||n<1); //liczba trapezow musi byc dodatnia
    return n;
}
//funkcja kwadratowa
void funkcja1()
{
    float a=odczyt("wspolczynnik a ktory nie jest zerem", true, false);
    float b=odczyt("wspolczynnik b ", false, false);
    float c=odczyt("wspolczynnik c ", false, false);
    float ap, bp;
    przedzial(ap, bp, false);
    //krance przedzialow musza byc roznymi liczbami
    if(ap==bp)
    {
        cout<<"Zle wprowadzone dane, liczby musza tworzyc przedzial"<<endl;
        return;
    }
    int n=ilosc_trapezow();
    float P=0; //pole metoda trapezow
    float P2=0; //pole calka
    float h=(bp-ap)/n; //ustawienie wysokosci
    cout<<"Pole pod wykresem na przedziale: "<<ap<<" do "<<bp<<" dla funkcji kwadratowej wynosi: "<<endl;
    cout<<"Metoda trapezow dla "<<n<<" trapezow:"<<endl;
    for(int i=0; i<=n-1; i++)
    {
        P=P+funkcja_kwadratowa(a,b,c,ap+h*i)+funkcja_kwadratowa(a,b,c,ap+h*(i+1));
    }
    P=(P*h)/2; //przemnozenie razy h/2
    cout<<P<<endl;
    cout<<"Calkowaniem:"<<endl;
    P2=calka_funkcja_kwadratowa(a,b,c, bp)-calka_funkcja_kwadratowa(a,b,c, ap);
    cout<<P2<<endl;
}
//funkcja sinus
void funkcja2()
{
    float ap, bp, ad, bd;
    przedzial(ap, bp, true);
    //krance przedzialow musza byc roznymi liczbami
    if(ap==bp)
    {
        cout<<"Zle wprowadzone dane, liczby musza tworzyc przedzial"<<endl;
        return;
    }
    //zapamietanie przedzialu w stopniach
    ad=ap;
    bd=bp;
    //zamiana na radiany poniewaz funkcja tan(x) uzywa radianow a nie stopnii
    ap=stopnie_radiany(ap);
    bp=stopnie_radiany(bp);
    int n=ilosc_trapezow();
    float P=0; //pole metoda trapezow
    float P2=0; //pole calka
    float h=(bp-ap)/(float)n; //ustawienie wysokosci
    cout<<"Pole pod wykresem dla sinusa na przedziale "<<ap<<" stopni do "<<bp<<" stopni wynosi: "<<endl;
    cout<<"Metoda trapezow dla "<<n<<" trapezow:"<<endl;
    for(int i=0; i<=n-1; i++)
    {
        P=P+sin(ap+h*i)+sin(ap+h*(i+1));
    }
    P=P/2*h; //przemnozenie razy h/2
    cout<<P<<endl;
    cout<<"Calkowaniem: "<<endl;
    P2=calka_sin(bp)-calka_sin(ap);
    cout<<P2<<endl;
}
//funkcja tangens
void funkcja3()
{
    float ap, bp, ad, bd;
    przedzial(ap, bp, true);
    //krance przedzialow musza byc roznymi liczbami
    if(ap==bp)
    {
        cout<<"Zle wprowadzone dane, liczby musza tworzyc przedzial"<<endl;
        return;
    }
    //zapamietanie przedzialu w stopniach
    ad=ap;
    bd=bp;
    float dl1;
    float dl2;
    cout<<ap<<" "<<bp<<endl;
    //zastosowanie okresowosci tangensa k*pi- mozemy uciac pelne przedzialy pi poniewaz wyzeruja sie one, liczymy reszte ktora zostaje
    while(ap<0)
    {
        ap=ap+180;
    }
    while(ap>180)
    {
        ap=ap-180;
    }
    while(bp>180)
    {
        bp=bp-180;
    }
    while(bp<0)
    {
        bp=bp+180;
    }
    //jesli oba krance sa wielokrotnosciami pi/2 to pole bedzie rowne zero
    if(ap==90&&bp==90)
    {
         cout<<"Pole pod wykresem funkcji tangens na przedziale "<<ad<<" stopni do "<<bd<<" stopni wynosi zero "<<endl;
         return;
    }
    //jesli tylko jeden z przedzialow jest wielokrotnoscia pi/2 to pola nie da sie okreslic poniewaz dazy do plus albo minus nieskonczonosci
    if(ap==90||bp==90)
    {
        cout<<"Nie da sie wyznaczyc pola poniewaz poczatek lub koniec przedzialu znajduje sie w punkcie w ktorym jest asymptota pionowa"<<endl; //dowod matematyczny: calka tg(x) to -ln|cos(x)| dla wielokrotnosci pi/2 cosinus wynosi 0 a logarytm naturalny nie jest dla zera zdefiniowany
        return;
    }
    //zastosowanie symetrii funkcji wzgledem asymptoty
    if(ap<90&&bp>90) //jesli krance przedzialu znajduja sie miedzy asymptota
    {
        dl1=90-ap; //odleglosc lewego kranca przedzialu od 90 stopni
        dl2=bp-90; //odleglosc prawego kranca przedzialu od 90 stopni
        if(dl1==dl2)
        {
            cout<<"Pole pod wykresem funkcji tangens na przedziale "<<ad<<" stopni do "<<bd<<" stopni wynosi zero "<<endl; //jesli krance przedzialow sa symetrycznie oddalone od asymptoty to pole bedzie rowne zero
            return;
        }
        //czesc symetryczna wzgledem asymptoty wyzeruje sie i zostanie tylko kawalek funkcji do onliczenia, dopieramy przedzial juz po wyzerowaniu w zaleznosci czy odleglosc od wielokrotnosci pi/2 jest bardziej na lewo czy na prawo od asymptoty
        if(dl1>dl2)
        {
            bp=bp-2*dl2;
        }
        if(dl1<dl2)
        {
            ap=ap+2*dl1;
        }
    }
    //do metod trafiaja wartosci poczatkowe krancow przedzialow jesli nie mialy zadnych ograniczen albo wartosci juz po redukcji i translacji
    cout<<ap<<" "<<bp<<endl;
    //zamiana na radiany poniewaz funkcja tan(x) uzywa radianow a nie stopnii
    ap=stopnie_radiany(ap);
    bp=stopnie_radiany(bp);
    int n=ilosc_trapezow();
    float P=0; //pole metoda trapezow
    float P2=0; //pole calka
    float h=(bp-ap)/(float)n; //ustawienie wysokosci
    cout<<"Pole pod wykresem funkcji tangens na przedziale "<<ad<<" stopni do "<<bd<<" stopni wynosi: "<<endl;
    cout<<"Metoda trapezow dla "<<n<<" trapezow:"<<endl;
    for(int i=0; i<=n-1; i++)
    {
        P=P+tan(ap+h*i)+tan(ap+h*(i+1));
    }
    P=P/2*h; //przemnozenie razy h/2
    cout<<P<<endl;
    cout<<"Calkowaniem: "<<endl;
    P2=calka_tg(bp)-calka_tg(ap);
    cout<<P2<<endl;
}
//main i wybor funkcji, trzon programu ;-)
int main()
{
    switch (funkcja())
    {
        case 1:
        {
            cout<<"Wybrano funkcje ax^2+bx+c"<<endl;
            funkcja1();
            break;
        }
        case 2:
        {
            cout<<"Wybrano funkcje sin(x)"<<endl;
            funkcja2();
            break;
        }
        case 3:
        {
            cout<<"Wybrano funkcje tg(x)"<<endl;
            funkcja3();
            break;
        }
    }
    return 0;
}
