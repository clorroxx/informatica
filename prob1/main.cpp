#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x, y;
    cout<<"Introdu coordonata Px"<<endl;
    cin>>x;
    cout<<"Introdu coordonata Py"<<endl;
    cin>>y;
    if((x>=-1) && (y>=-2) && (y<=2) && (x<=1) &&
       ((x==0 && y == 1) || (x==0 && y == -1) || (x==0 && y == 0)))
    {
        cout << "Apartine intervalului colorat" << endl;
    }else{
        cout << "Nu apartine intervalului colorat" << endl;
    }
    return 0;
}
