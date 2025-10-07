#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x;
    double eps;
    cout<<"Introdu valoarea x = ";
    cin>>x;
    cout<<"Introdu eroarea eps = ";
    cin>>eps;

    //int n = 0;
    double s = 0.0;
    double sign = -1.0;
    double product = 1.0;
    double termen = eps+1;
    for(int n=1;abs(termen)>eps;n++)
    {


        sign  = sign * (-1);
        product = product * x;

        termen = sign*(product/n);
        if (abs(termen)>eps)
            s = s + termen;

/*
        cout<<"n  = "<<n<<endl;
        cout<<"termen = "<<termen<<endl;
        cout<<"S = "<<s<<endl;
*/
    }

    cout<<"S calculat = "<<s<<endl;
    cout<<"S utilizind functia log  = "<<log(1+x)<<endl;
    return 0;
}
