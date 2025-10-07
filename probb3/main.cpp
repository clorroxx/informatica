#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int i;
    float a1,a2,eps;
    cin>>eps;
    cout<<fixed;
    cout.precision(7);
    i=2;
    a1=1;
    cout<<a1<<" ";
    i=3;
    a2=2.7;
    while (fabs(a1-a2)>=eps)
    {
        cout<<a2<<" ";
        a1=a2;
        i++;
        a2 = (2.0 / 3.0) * (a1 + 3.0 / pow(a1, 2));
    }
return 0;
}
