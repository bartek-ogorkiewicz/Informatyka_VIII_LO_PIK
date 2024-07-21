#include <iostream>
#include <cmath>
using namespace std;
double wyrazN_rekurencja(double a1, double q, int n) {
  if (n == 1) return a1;
  return q * wyrazN_rekurencja(a1, q, n - 1);
}
double wyrazN(double a1, double q, int n) {
  return a1 * pow(q, n - 1);
}
bool czyGeometryczny_wzor(double* data, int n) {
  for (int i = 1; i + 1 < n; i++)
    if (data[i] * data[i] != data[i - 1] * data[i + 1])
      return false;
  return true;
}
double sumaNwyrazow_wzor(double a1, double q, int n) {
  if (q == 1)
    return a1 * n;
  return a1 * ((1 - pow(q, n)) / (1 - q));
}
double sumaNwyrazow_proste(double a1, double q, int n) {
  double suma = a1;
  for (int i = 1; i < n; i++){
    a1 *= q;
    suma += a1;
  }
  return suma;
}
int main()
{  cout << "Podaj pierwszy wyraz ciagu, jego iloraz oraz ktory wyraz zwrocic:\n";
  double a1, q;
  int n;
  cin >> a1 >> q >> n;
  cout << n << " wyraz to " << wyrazN(a1, q, n) << endl;
  cout << "suma pierwszych 10 wyrazow wynosi " << sumaNwyrazow_wzor(a1, q, 10) << endl << endl;
  cout << "Podaj z ilu wyrazow sklada sie ciag, a potem wpisz tyle liczb\n";
  cin >> n;
  double* data = new double[n];
  for (int i = 0; i < n; i++)
    cin >> data[i];
  cout << "podany ciag " << (czyGeometryczny_wzor(data, n) ? "" : "nie ") << "jest geometryczny" << endl << endl;

    return 0;
}
