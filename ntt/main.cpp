#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    // Parcurgem toate perechile de numere naturale mai mici de 10000
    for (n1 = 1; n1 < 10000; n1++) {
        int suma_divizori_n1 = 0;

        // Calculăm suma divizorilor lui n1
        for (int i = 1; i <= n1 / 2; i++) {
            if (n1 % i == 0) {
                suma_divizori_n1 += i;
            }
        }

        for (n2 = n1 + 1; n2 < 10000; n2++) {
            int suma_divizori_n2 = 0;

            // Calculăm suma divizorilor lui n2
            for (int i = 1; i <= n2 / 2; i++) {
                if (n2 % i == 0) {
                    suma_divizori_n2 += i;
                }
            }

            // Verificăm dacă n1 și n2 sunt numere prietene
            if (suma_divizori_n1 == n2 && suma_divizori_n2 == n1) {
                cout << "(" << n1 << ", " << n2 << ")" << endl;
            }
        }
    }

    return 0;
}
