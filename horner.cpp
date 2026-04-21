#include using namespace std;
int horner(int stopien, int x)
{
int wsp[stopien];

for (int i = 0; i <= stopien; i++)
{
cout << "Podaj wspolczynnik przy potedze " << stopien - i;
cin >> wsp[i];
}

int wynik = wsp[0];

for (int i = 1; i <= stopien; i++)
{
wynik = wynik * x + wsp[i];
}

return wynik;
}

int main()
{
int stopien;
int x;
cout << "podaj stopien wielomianu ";
cin >> stopien;
cout << "podaj argument ";
cin >> x;
int wynik = horner(stopien, x);
cout << wynik;
return 0;
}

