#include <iostream>

using namespace std;

int main()
{
    int x,y,j;
    cout<<"Introduceti valoarea lu x=";
    cin>>x;
    cout<<"Introduceti valoarea lui y=";
    cin>>y;
    cout<<"Numele prime sunt:"<<endl;
    for(int i = x; i < y; i++){
        j = 0;
        for(int k = 2; k < i; k++){
            if(i % k == 0){
                j++;
                break;
            }
        }
        if(j == 0){
            cout<<i<<endl;
        }
    }
    return 0;
}
