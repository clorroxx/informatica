#include <iostream>

using namespace std;

int main()
{
    int n, mr, m7, m5, m3 = 0;
    cout<<"Nr. participanti= ";
    cin>>n;
    cout<<"Intel Core i3= ";
    cin>>m3;
    cout<<"Intel Core i5= ";
    cin>>m5;
    cout<<"Intel Core i7= ";
    cin>>m7;
    cout<<"AMD Rizen 5= ";
    cin>>mr;
    if(n>m3+m5+m7+mr){
        cout<<"Eroare"<<endl;
        return 0;
    }
    if(n>=mr){
        cout<<"AMD Rizen = "<<mr<<endl;
        n = n - mr;
    }else{
        cout<<"AMD Rizen = "<<n<<endl;
        n = 0;
    }

    if(n>=m7){
        cout<<"Intel Core i7 = "<<m7<<endl;
        n = n - m7;
    }else{
        cout<<"Intel Core i7 = "<<n<<endl;
        n = 0;
    }

    if(n>=m5){
        cout<<"Intel Core i5 = "<<m5<<endl;
        n = n - m5;
    }else{
        cout<<"Intel Core i5 = "<<n<<endl;
        n = 0;
    }

    if(n>=m3){
        cout<<"Intel Core i3 = "<<m3<<endl;
        n = n - m3;
    }else{
        cout<<"Intel Core i3 = "<<n<<endl;
        n = 0;
    }
    return 0;
}
