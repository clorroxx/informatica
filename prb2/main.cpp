#include <iostream>

using namespace std;

int main()
{
    int x,c,y,i=0,k=0, X2, numCifre=1;
    cout<<"Introduceti valoarea lui x:";
    cin>>x;
    cout<<"Introduceti valoarea lui c:";
    cin>>c;
    X2=x;
    while (X2 != 0) {
        X2 /= 10;
        numCifre++;
    }
    while (x!=0){
            i = numCifre - 1;
            y = x % 10;
            x = x / 10;

            if(y!=c){
            cout<<"Cifra "<<i<< " nu este egala cu c"<<endl;
            k++;
            }

    }
    if(k>0){
        cout<<"Cifrele lui x nu sunt egale cu c"<<endl;
        }else{
            cout<<"Numarul are "<<numCifre<<" cifre"<<endl;
            cout<<"Cifrele lui x sunt egale cu c"<<endl;
        }
    return 0;
}
