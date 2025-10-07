#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Introduce cati cm a sarit elevul la ora de ed. fizica: ";
    cin >> x;

    switch (x / 10) {
        case 0 ... 19:
            cout << "Nota 4" << endl;
            break;
        case 20 ... 20:
            cout << "Nota 5" << endl;
            break;
        case 21:
            cout << "Nota 6" << endl;
            break;
        case 22:
            cout << "Nota 7" << endl;
            break;
        case 23:
            cout << "Nota 8" << endl;
            break;
        case 24:
            cout << "Nota 9" << endl;
            break;
        case 25 ... 30:
            cout << "Nota 10" << endl;
            break;
        default:
            cout << "Nu are nota" << endl;
            break;
    }

    return 0;
}
