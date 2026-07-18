#include <iostream>
using namespace std;

int xpow(int x,int n){
    if(n==0){
        return 1;
    }
    return x*xpow(x,n-1);
}
int main(){

cout << xpow(2, 2) << endl;

    
    return 0;
}