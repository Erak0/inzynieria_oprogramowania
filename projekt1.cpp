#include <iostream>

using namespace std;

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