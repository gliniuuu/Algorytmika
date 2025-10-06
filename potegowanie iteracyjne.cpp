#include <iostream>
using namespace std;


int potegowanie(int a, int n) {
    int wynik = 1;
    while (n > 0) {
        if (n % 2 == 1) {
            wynik = wynik * a;
        }
        a = a * a;
        n = n / 2;
    }
    return wynik;
}

int main() {
    int a, n;
    cout << "wpisz baze " << endl;
    cin >> a;
    cout << "wpisz potęge " << endl;
    cin >> n;
    

    int wynik = potegowanie(a, n);
    cout << "wynik: " << wynik << endl;

    return 0;
}
