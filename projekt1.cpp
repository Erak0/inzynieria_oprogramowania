#include <iostream>

using namespace std;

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
        cout << "0. Wyjscie" << endl;
        cout << "Wybierz opcje: ";
        cin >> opcja;

        if (opcja == 0) {
            cout << "Koniec programu." << endl;
        } else {
            cout << "Niepoprawna opcja!" << endl;
        }
        cout << endl;
    }

    return 0;
}