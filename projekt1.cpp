#include <iostream>

using namespace std;

long long obliczSilnie(int n) {
    if (n < 0) return -1;
    long long wynik = 1;
    for (int i = 1; i <= n; ++i) wynik *= i;
    return wynik;
}

int main() {
    int opcja = -1;

    while (opcja != 0) {
        cout << "=== MENU GLOWNE ===" << endl;
        cout << "1. Oblicz silnie" << endl;
        cout << "0. Wyjscie" << endl;
        cout << "Wybierz opcje: ";
        cin >> opcja;

        if (opcja == 1) {
            int liczba;
            cout << "Podaj liczbe: ";
            cin >> liczba;
            cout << "Silnia wynosi: " << obliczSilnie(liczba) << endl;
        } else if (opcja == 0) {
            cout << "Koniec programu." << endl;

    return 0;
}