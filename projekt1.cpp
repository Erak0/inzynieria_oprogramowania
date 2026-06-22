#include <iostream>
using namespace std;

long long obliczSilnie(int n) {
    if (n < 0) return -1;
    long long wynik = 1;
    for (int i = 1; i <= n; ++i) wynik *= i;
    return wynik;
}

bool czyPierwsza(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int opcja = -1;

    while (opcja != 0) {
        cout << "=== MENU GLOWNE ===" << endl;
        cout << "1. Oblicz silnie" << endl;
        cout << "2. Sprawdz czy liczba jest pierwsza" << endl;
        cout << "0. Wyjscie" << endl;
        cout << "Wybierz opcje: ";
        cin >> opcja;

        if (opcja == 1) {
            int liczba;
            cout << "Podaj liczbe: ";
            cin >> liczba;
            cout << "Silnia wynosi: " << obliczSilnie(liczba) << endl;
        } else if (opcja == 2) {
            int liczba;
            cout << "Podaj liczbe: ";
            cin >> liczba;
            if (czyPierwsza(liczba)) cout << "Liczba jest pierwsza." << endl;
            else cout << "Liczba NIE jest pierwsza." << endl;
        } else if (opcja == 0) {
            cout << "Koniec programu." << endl;
        } else {
            cout << "Niepoprawna opcja!" << endl;
        }
        cout << endl;
    }
    return 0;
}