#include <iostream>

using namespace std;

int main()
{
    int n, f1 = 1, f2 = 1, s;
    cin>>n;
    for(int i = 1; i <= n; i++){
        cout <<f1<<" "<<f2 << " ";
        s = f1 + f2;
        f1 = f2;
        f2 = s;
    }

    return 0;
}
