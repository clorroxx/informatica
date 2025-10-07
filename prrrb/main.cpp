#include <iostream>

using namespace std;

int main()
{
    int s1, s2;
    for(int i = 1;i < 10000; i++ ){
            s1 = 1;

        for(int k = 2; k <= i / 2; k++){
            if(i%k==0){
                s1 += k;
            }

        for (int j = 1 + i; j < 10000; j++){
                s2 = 1;
        for(int l = 2; l <= j / 2; l++){
            if(j%l == 0){
            s2 += l;
            }
        }
        if(s1 == j && s2 == i){
        cout<<i<<" "<<j<<endl;
        }
    }

  }

}

    return 0;
}
