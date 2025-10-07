#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double x, y, x1=0.1, x2=2.2, deltaX=0.2;
    cout<<"x1="<<x1<<endl;
    cout<<"x2="<<x2<<endl;
    cout<<"deltaX="<<deltaX<<endl;
    cout<<setw(10)<<"x"<<setw(20)<<"y";
    cout<<endl;
    x=x1;
    while (x<=x2)
    {
        y=pow(x,2)-pow(cos(x+1),2);
        cout<<setw(10)<<x<<setw(20)<<y<<endl;

    x=x+deltaX;
    }
    return 0;
}
