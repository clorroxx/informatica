#include <iostream>

using namespace std;

int main()
{
    int i, n, n1, n2,s,ck;

    n = 15;
    n1 = 1;
    n2 = 0;
    for(i = 1; i<=n; i++){
        s = n1 + n2;
        n2 = n1;
        n1 = s;
        ck=s%9;
        if (ck==0){
        ck=9;

        }
        cout<<s<<" "<<ck<<" "<<endl;
    }
    return 0;
}
