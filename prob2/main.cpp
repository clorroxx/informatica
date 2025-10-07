#include <iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    switch (n) {
    case 28: cout << "Februarie" << endl; break;
    case 29: cout << "Februarie" << endl; break;
    case 30: cout << "Aprilie, Iunie, Septembrie, Noiembrie" << endl; break;
    case 31: cout << "Ianuarie, Martie, Mai, Iulie, August, Octombrie, Decembrie" << endl; break;
    default: cout << "Nr. de zile nu apartine a unei dintre luni" << endl; break;
    }
    return 0;
}
