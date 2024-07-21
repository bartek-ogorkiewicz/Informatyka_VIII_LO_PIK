
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <iomanip>

using namespace std;

///FUNKCJE WYBORU
float wybor_liczb(string fraza, bool czy_zero = false, bool czy_int = false, bool wiekszy_zero = false)
{
    string wartosc_s;
    float wartosc = 0.0;

    do
    {
        cout << "Podaj wartosc " << fraza << ": ";

        getline(cin, wartosc_s);

        system("cls");

        /// Zrobilem, ze mozna uzywac przecinka zamiast kropki
        replace(wartosc_s.begin(), wartosc_s.end(), ',', '.');

        /// Sprawdzanie czy to na pewno liczba (+)
        bool poprawnie = true;
        for(char znak : wartosc_s)
        {
            if ((znak < '0' or znak > '9') and znak != '.' and znak != '-')
            {
                poprawnie = false;
                break;
            }
        }

        if (not poprawnie)
        {
            cout << "Upewnij sie, ze wartosc " << fraza << " jest liczba" << endl;
            continue;
        }

        // Tutaj tak bonusowo sprawdza
        try
        {
            wartosc = stof(wartosc_s);
        }
        catch (invalid_argument& e)
        {
            cout << "Upewnij sie, ze wartosc " << fraza << " jest liczba" << endl;
            continue;
        }

        if (czy_zero and wartosc == 0)
        {
            cout << "Wartosc " << fraza << " nie moze byc zerem" << endl;
            continue;
        }

        /// Sprawdza czy wartosc jest calkowita
        int wartosc_i = wartosc;

        if (czy_int and wartosc != wartosc_i)
        {
            cout << "Upewnij sie, ze wartosc " << fraza << " jest liczba calkowita" << endl;
            continue;
        }

        if (wiekszy_zero and wartosc <= 0)
        {
            cout << "Wartosc " << fraza << " moze byc tylko wieksza niz 0" << endl;
            continue;
        }

        break;

    } while(true);

    return wartosc;
}

vector<float> wybor_wielomianow(int stopien)
{
    vector<float> wielomiany;

    wielomiany.push_back(wybor_liczb("a" + to_string(stopien), true));

    for (int i = stopien - 1; i >= 0; i--)
    {
        wielomiany.push_back(wybor_liczb("a" + to_string(i)));
    }

    return wielomiany;
}

void wybor_przedzialu(float &a, float &b)
{
    do
    {
        a = wybor_liczb("poczatka przedzialu");
        b = wybor_liczb("konca przedzialu");

        if (b <= a)
        {
            cout << "Poczatek przedzialu nie moze byc mniejszy niz koniec" << endl;
            continue;
        }

        break;
    }
    while (true);
}

float wynik(vector<float> wielomiany, float x)
{
    float odp = 0;
    int ssize = wielomiany.size();
    for (int i = 0; i < ssize; i++)
    {
        odp *= x;
        odp += wielomiany[i];
    }
    return odp;
}

int po_przecinku(float liczba) {
    string s = to_string(liczba);
    for(int i = s.size()-1; i>=0; i--)
    {
        if (s[i] != '0')
            break;
        s.erase(i, 1);
    }
    int znaleziona = s.find(".");
    if (znaleziona != string::npos)
        return s.size() - znaleziona - 1;
    else
        return 0;
}

int main()
{
    int stopien = wybor_liczb("stopnia wielomianu", false, true, true);
    vector<float> wielomiany = wybor_wielomianow(stopien);
    float a, b, c;
    wybor_przedzialu(a, b);
    float a2 = a;
    float b2 = b;
    float epsilon = wybor_liczb("epsilonu", false, false, true);

    bool brak_miejsc = false;
    if(wynik(wielomiany, a) * wynik(wielomiany, b) > 0)
    {
        brak_miejsc = true;
    }
    else if (wynik(wielomiany, a) == 0)
    {
        c = a;
    }
    else if (wynik(wielomiany, b) == 0)
    {
        c = b;
    }
    else
    {
        do
        {
            c = (a + b)/2;
            if (wynik(wielomiany, c) == 0)
                break;
            if (wynik(wielomiany, a) * wynik(wielomiany, c) < 0)
                b = c;
            else
                a = c;
        }
        while (abs(b - a) > epsilon);
    }

    cout << "Dla wielomianu: ";
    int ssize = wielomiany.size();
    cout << wielomiany[0] << "x^" << ssize - 1;
    for(int i = 1; i < ssize; i++)
    {
        if (i == ssize - 1)
            cout << " + " << wielomiany[i];
        else
            cout << " + " << wielomiany[i] << "x^" << ssize-i-1;
    }
    cout << endl;
    cout << "W przedziale: [" << a2 << "; " << b2 << "]" << endl;
    cout << "W przyblizeniu: " << epsilon << endl;
    if (brak_miejsc)
    {
        cout << "Nie ma miejsc zerowych" << endl;
    }
    else
    {
        cout << "Miejsce zerowe wynosi: " << fixed << setprecision(po_przecinku(epsilon)) << c << endl;
    }

    return 0;
}
