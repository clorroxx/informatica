#include <iostream>

using namespace std;

int main()
{
    float a, b, x;
    cin>>a>>b;
    if (a!=0)
    {
        x=-b/a;
        cout<<"Ecuatia are o singura radacina"<<endl;
        cout<<x<<endl;
    }
    if ((a==0) && (b==0)) {
        cout<<"Ecuatia are o multime infinita de radacini"<<endl;
    }
    if ((a==0) && (b!=0)) {
        cout<<"Ecuatia nu are sens!"<<endl;
    }
    return 0;
}
