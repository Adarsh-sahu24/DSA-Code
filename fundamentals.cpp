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
            std::cout << i <<" ";
        }
    }
    std::cout<<endl;
}
//Assinment...

int palin(int n){
    int rev;
    while(n>0){
        int la=n%10;
        rev=rev*10+la;
    }
    if(rev==n){
       std:: cout<<"It is palindrom";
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
    std::cout<<dec<<endl;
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
    std::cout<<bin<<endl;
}

    // float tax;
    // int income;
    // cout<<"income(in lakh):";
    // cin>>income;


    // if (income<5){
    //     tax=0*income;
    // }

    // else if (income<=10){
    //     tax=0.20*income;
    // }

    // else {
    //     tax=0.40*income;
    // }
    // cout<<"Your tax ="<<(tax*100000)<<endl;
    
   
    // int year;
    // cout<<"enter a year:";
    // cin>>year;

    // if(year%4==0){
    // cout<<"It is a leaf year!";
    // }
    
    // else{
    //     cout<<"It is not a leaf year!";   
    // }

    // int x;
    // cout<<"Enter a three digit number;";
    // cin>>x;

    // int dig1=x%10;
    // x/=10;

    // int dig2=x%10;
    // x/=10;

    // int dig3=x;

    // int num=dig1*dig1*dig1+dig2*dig2*dig2+dig3*dig3*dig3;

    // if(num==x){
    //     cout<<"It is an amstrong number!";
    // }
    // else{
    //     cout<<"It is not an amstrong number!";
    // }
    
    // int num;
    // cout<<"Enter a number";
    // cin>>num;
    
    // int sum=0;

    // for(int i=0;i<num+1;i++){
    //     sum+=i;
    // }
    // cout<<"sum of all number="<<sum<<endl;

    // int sum=0;
    // int num;
    // cout<<"enter a number";
    // cin>>num;

    // for(int dig=num;dig>0;dig/=10){
    //     int last;
    //     last=dig%10;
    //     int rev=0;
    //     rev=rev*10+last;
    //     cout<<rev;
    // }    

    // int num;
    // do{
    //     cout<<"enter a number : ";
    //     cin>>num;
    //     if (num%10==0){
    //         break;
    //     }
    //     cout<<"you have entered : "<<num<<endl;
    // }while(true);



// PRIME NUMBER CKECKING

void isprime(){
    int  num;
    cout<<"enter a number :";
    cin>>num;
    bool isprime = true;

    for (int x=2;x<=sqrt(num);x++){
        if(num%x==0){
            isprime = false;
            break; 
        }    
    }
    if(isprime){
        cout<<"the number is a prime number";
    }
    else{
        cout<<"the number is a not prime number";
    }
}

//FACTORIAL FINDING

void factorial(){
    int fact=1;
    int num;
    cout<<"enter a number : ";
    cin>>num;

    for(int x=num;x>0;x--){
        fact*=x;
    }
    cout<<"factorial = "<<fact<<endl;

}

//CHECKNG FOE AN AMSTRONG NUMBER..


void isamstrong(){
    int amst=0;
    int num;
    cout<<"enter anumber : ";
    cin>>num;

    for(int x=num;x>0;x/=10){
        int last = x%10;
        amst+=last*last*last;
    }
    if(amst==num){
        cout<<num<<" is an Amstrong number.";
    }
    else{
        cout<<num<<" is not an Amstrong number."; 
    }
}


//ALL THE PRIME NUMBERS BETWEEN 0 TO N..

void prime_0_N(){
        int num;
    cout<<"enter a number :";
    cin>>num;

    for(int i=2;i<=num;i++){
        bool isprime=true;
        for(int x=2;x<=sqrt(i);x++){
            if(i%x==0){
                isprime=false;
                break;
            }
        }
        if(isprime){
            cout<<i<<endl;
        }
    }
}


//FIONACCI NUMBER BETWEEN 2 TO N..  NOT SOLVED!

void fibonacci(){
        int num;
    cout<<"enter a number : ";
    cin>>num;

    int fir=0,sec=1;
    for(int x=2;x<num;x++){
        int thi=fir+sec;
        cout<<thi<<endl;
        fir=sec;
        sec=thi;
    }
}

//fizzbuzz type question..  CONVENTIONAL

void fizzbuzz(){
        int num;
    cout<<"enter a number : ";
    cin>>num;

    for(int x=1;x<=num;x++){
        if(x%5==0 && x%3==0){
            cout<<"FIZZBUZZ"<<endl;
        }
        else if(x%3==0){
            cout<<"BUZZ"<<endl;
        }
        else if(x%5==0){
            cout<<"FIZZ"<<endl;
        }
        else{
            cout<<x<<endl;
        }
    }
}


//FIZZBUZZ WITH COUNT...

void fizzbuzz_count(){
        int num;
    cout<<"enter a number : ";
    cin>>num;
    int cout3=0;
    int cout5=0;
    for(int x=1;x<=num;x++){
        cout3+=1;
        cout5+=1;
        if(cout3==3 && cout5==5){
            cout<<"FIZZBUZZ"<<endl;
            cout3=0;
            cout5=0;
        }
        else if(cout3==3){
            cout<<"FIZZ"<<endl;
            cout3=0;
        }
        else if(cout5==5){
            cout<<"BUZZ"<<endl;
            cout5=0;
        }
        else{
            cout<<x<<endl;
        }
    }
}


int main(){


    return 0;
}