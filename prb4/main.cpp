#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int space=5, k=1;
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            if (j == 1 || j == i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }

    for (int i = 1; i <= 6; i++) {
        cout << "*";
    }
    cout << endl;

        for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= space; j++) {
            cout << " ";
        }
        cout << "*";

        if (i > 1) {
            for (int n = 1; n <= k; n++) {

                if(n==k){
                    cout<<"*";
                }else{
                    cout << " ";
                }
            }
            k++;
        }

        cout << endl;
        space--;
    }

    for (int i = 1; i <= 6; i++) {
        cout << "*";
    }
    return 0;
}
