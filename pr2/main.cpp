#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x1, x2, x3, x4, x5, x6, y1, y2, y3, y4, y5, y6;
    int AB, AC, CB, A1B1, A1C1, C1B1;
    cout<<"Varfurile primului triunghi"<<endl;
    cout<<"Primul varf"<<endl;
    cin>>x1>>y1;
    cout<<"Al doilea varf"<<endl;
    cin>>x2>>y2;
    cout<<"Al treilea varf"<<endl;
    cin>>x3>>y3;
    cout<<"Varfurile al doilea triunghi"<<endl;
    cout<<"Primul varf"<<endl;
    cin>>x4>>y4;
    cout<<"Al doilea varf"<<endl;
    cin>>x5>>y5;
    cout<<"Al treilea varf"<<endl;
    cin>>x6>>y6;

    AB = pow(x2-x1,2) + pow(y2-y1,2);
    AC = pow(x3-x1,2) + pow(y3-y1,2);
    CB = pow(x2-x3,2) + pow(y2-y3,2);
    A1B1 = pow(x5-x4,2) + pow(y5-y4,2);
    A1C1 = pow(x6-x4,2) + pow(y6-y4,2);
    C1B1 = pow(x5-x6,2) + pow(y5-y6,2);
    if(AB * B1C1 = A1B1 * BC && BC * A1C1  = B1C1 * AC && AB * A1C1 = A1B1 * AC){
        cout<<"Triunghiuri asemenea"<<endl;
    }else{
        cout<<"Triunghiurile nu sunt asemenea"<<endl;
    }
    return 0;
}
