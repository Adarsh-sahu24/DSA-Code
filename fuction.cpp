#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;



//FUNCTION....






int fact(int a=1){
    int ft=1;
    for(int x=1;x<=a;x++){
        ft=ft*x;
    }
    return ft;
}

int biofactor(int n,int r){
    int val1=fact(n);
    int val2=fact(r);
    int val3=fact(n-r);
    int result=val1/(val2*val3);
    return result;
}

bool isprime(int num){
    if (num==1){
        return false;
    }
    for(int i=2;i*i<=num;i++){
        if(num % i== 0){
            return false;
        }
    }
    return true;
}

void allprimes(int n){
    for(int i=2;i<=n;i++){
        if(isprime(i)) {
            cout << i <<" ";
        }
    }
    cout<<endl;
}
//Assinment...

int palin(int n){
    int rev;
    while(n>0){
        int la=n%10;
        rev=rev*10+la;
    }
    if(rev==n){
        cout<<"It is palindrom";
    }
}


int digsum(int n){
   int res=0;

   while (n>0){
       res += n%10;
       n=n/10; 
   }
   return res;
}



int some(int a,int b){
    return a*a+b*b+2*a*b;
}

int kuch(int a,int b,int c){
    if(a>b){
        if(a>c){
            return a;
        }
        return c;
        
    }
    return b;

}


char ter(char ch){
    if (ch == 'z'){
        return 'a';
    }
    else{
        return ch+1;
    }
}


//CONVERTION OF BINERY TO DECIMAL

void bintodec(int binNum){
    int dec=0;
    int n=binNum;
    int pow=1;
    while (n>0){
        int last=n%10;
        dec+=last * pow;
        pow = pow*2;
        n=n/10;
    }
    cout<<dec<<endl;
}


//CONVERTION OF DECIMALTO BINARY

void decTobin(int dec){
    int pow=1;
    int bin=0;
    int n= dec;
    while (n>0){
       int rem=n%2;
        bin+=rem*pow;
        n=n/2;
        pow=pow*10;
    }
    cout<<bin<<endl;
}

int main(){


    return 0;
}