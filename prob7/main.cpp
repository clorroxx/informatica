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

    double s = 0.0;
    double sign = -1.0;
    double product = x;
    double factorial;
    double termen = eps+1;
    for(int n=0;abs(termen)>eps;n++)
    {
        sign  = sign * (-1);

        factorial = 1.0;
        for (int i=1; i<=(2*n+1); i++)
            factorial = factorial*i;

        termen = sign*(product/factorial);

        product = product * x * x;
        if (abs(termen)>eps)
            s = s + termen;

/*
        cout<<"n  = "<<n<<endl;
        cout<<"product = "<<product<<endl;
        cout<<"factorial = "<<factorial<<endl;
        cout<<"termen = "<<termen<<endl;
        cout<<"eps = "<<eps<<endl;
        cout<<"S = "<<s<<endl;
        */

    }

    cout<<"S calculat = "<<s<<endl;
    cout<<"S utilizind functia sin  = "<<sin(x)<<endl;
    return 0;
}
