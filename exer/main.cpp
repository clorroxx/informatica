#include <iostream>

using namespace std;

int main()
{
    int z,n, L,H, a, b, c, m, n1, p, a1, b1, c1;

    cout<<"Introdu numarul de zile cat dureaza anul martian"<<endl;
    cin>> z;
    cout<<"Introdu nr. de zile cat a trait martianul"<<endl;
    cin>>n;
    cout << "Nr. de lumanari ce avea martianul pe tort este "<<n/z<< endl;

    cout<<"Introdu lungimea laturii cutiilor cubice"<<endl;
    cin>>L;
    cout<<"Introdu inaltimea incaperii"<<endl;
    cin>>H;
    cout<<"Nr de cutii ce pot fi suprapuse in incapere este "<<H/L<<endl;

    cout<<"Introdu nr. de lei ce valoreaza primul tip de moneda"<<endl;
    cin>>a;
    cout<<"Introdu nr. de lei ce valoreaza al doilea tip de moneda"<<endl;
    cin>>b;
    cout<<"Introdu nr. de lei ce valoreaza al treilea tip de moneda"<<endl;
    cin>>c;
    cout<<"Introdu nr. de monede de primul tip ce are Martianul Iggle"<<endl;
    cin>>m;
    cout<<"Introdu nr. de monede de al doilea tip ce are Martianul Iggle"<<endl;
    cin>>n1;
    cout<<"Introdu nr. de monede de al treilea tip ce are Martianul Iggle"<<endl;
    cin>>p;
    cout<<"Nr de lei ce are Iggle este "<<(a*m)+(b*n1)+(c*p)<<endl;

    cout<<"Introdu valoarea lui a"<<endl;
    cin>>a1;
    cout<<"Introdu valoarea lui b"<<endl;
    cin>>b1;
    cout<<"Introdu valoarea lui c"<<endl;
    cin>>c1;
    int s = 0;
    int s1 = 0;
    int s2 = 0;
    if(a1<=b1 && b1<=c1){
    for(int i=a1;i<=b1;i++){
        s+=i;

    }
    cout<<"suma este "<<s<<endl;
    for(int j=b1;j<=c1;j++){
        s1+=j;

    }
    cout<<"suma este "<<s1<<endl;
    for(int i=a1;i<=c1;i++){
        s2+=i;

    }
    cout<<"suma este "<<s2<<endl;

    }



    return 0;
}
