#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int c,x,k=0;
    bool j = true;
    cout << "Introduceti numerele:" << endl;
    for(int i=1; j == true ; i++){
        cin>>x;

        if(x==c){
            j = false;
        }
         c=x;
        if(sqrt(x) == int(sqrt(x))){
            k++;
        }

    }
    cout<<"Sunt "<<k<<" numere perfect";
    return 0;
}
