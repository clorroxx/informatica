#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x,y,z, A, B;
    cout<<"x = ";
    cin>>x;
    cout<<"y = ";
    cin>>y;
    cout<<"z = ";
    cin>>z;
    if(x<y){
        if(2*x*y > x + z){
            A = 2 * x * y;
        }else{
            A = x + z;
        }
    }else{
        if(x + 5 * y < x - 8){
            A = x + 5 * y;
        }else{
            A = x - 8;
        }
    }
    if(x>z){
        if(x*y> x + z){
            B = x * y;
        }else{
            B = x + z;
        }
    }else{
        if(2 * pow(z,3)< pow(x,5) - 2*y){
            B = 2 * pow(z,3);
        }else{
            B = pow(x,5) - 2*y;
        }
    }
    cout << A<<" "<<B<< endl;
    return 0;
}
