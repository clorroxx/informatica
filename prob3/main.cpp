#include <iostream>

using namespace std;

int main()
{
    int year;
    cout << "Introduceti anul: ";
    cin >> year;

    cout << "Anul " << year << " este anul ";
    switch (year % 12) {
        case 0:  cout << "maimutei"; break;
        case 1:  cout << "cucosului"; break;
        case 2:  cout << "cainelui"; break;
        case 3:  cout << "porcului"; break;
        case 4:  cout << "sobolanului"; break;
        case 5:  cout << "taurului"; break;
        case 6:  cout << "tigrului"; break;
        case 7:  cout << "iepurelui"; break;
        case 8:  cout << "dragonului"; break;
        case 9:  cout << "sarpelui"; break;
        case 10: cout << "calului"; break;
        case 11: cout << "berbecului"; break;
    }
    return 0;
}
