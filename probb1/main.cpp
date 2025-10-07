#include <iostream>

using namespace std;

int main()
{
    int n,ogl,c,n1, j, l;
    l = 0;


    for(int i = 10000; i< 100000 ; i++){
            n=i;
            n1 = n;
            ogl = 0;
    while(n!=0)
    {
        c=n%10;
        ogl=ogl*10+c;
        n=n/10;
    }
    if(n1==ogl){
            j = 0;
            for(int k = 2; k < n1; k++){
                if(n1%k==0){
                    j++;
                }
            }
            if(j==0){
                l++;
            }
    }

    }
    cout<<l;
    return 0;
}
