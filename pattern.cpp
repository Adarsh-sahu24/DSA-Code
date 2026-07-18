#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;

//PATTERNS  


//PATTERN NO-1

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int y=1;y<5;y++){
//         cout<<x<<" ";
//     }
//     cout<<endl;
// }


//STAR PATTERN NO-2

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int y=1;y<=x;y++){
//         cout<<"*"<<" ";
//     }
//     cout<<endl;
// }


//INVERT STAR PATTERN NO-3

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=num;x>0;x--){
//     for(int y=1;y<=x;y++){
//         cout<<"*";
//     }
//     cout<<endl;
// }


//HALF PYRAMID PATTERN N0-4

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int y=1;y<=x;y++){
//         cout<<y<<" ";
//     }
//     cout<<endl;
// }



//charecter PYRAMID PATTERN NO-5

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int y=65;y<=65+x;y++){
//         cout<<char(y)<<" ";
//     }
//     cout<<endl;
// }



//HOLLOW SQUARE PATTERN NO-6

// int num=6;
// int x;
// for(int x=1;x<=num;x++){
//     cout<<"*";
//     for(int y=1;y<num;y++){
//         if(x==1 || x==num){
//             cout<<"*";
//         }
//         else {
//             cout<<" ";
//         }
//     }
//     cout<<"*"<<endl;
// }


//LEFT HALF PYRAMID PATTER\N NO-7

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int z=1;z<=num-x;z++){
//         cout<<" ";
//     }
//     int y;
//     for(int z=1;z<=x;z++){
//         cout<<"*";
//     }
//     cout<<endl;
// }


//FLOY`S TRANGLE PATTERN NO-8

// int p=1;
// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int x=1;x<=num;x++){
//     for(int z=1;z<=x;z++){
//         cout<<p<<" ";
//         p+=1;
//     }
//     cout<<endl;
// }


//DIAMOND PATTERN NO-9

// int num;
// cout<<"enter a number : ";
// cin>>num;

// int X=1;
// for(int x=1;x<=num/2+1;x++){
//     for(int y=num/2;y>=x;y--){
//         cout<<" ";
//     }
//     for(int m=1;m<=X;m++){
//         cout<<"*";
//     }
//     X+=2;
//     cout<<endl;
// }
//  X=num;
// for(int x=1;x<=num/2+1;x++){
//     for(int y=1;y<x;y++){
//         cout<<" ";
//     }
//     for(int m=X;m>0;m--){
//         cout<<"*";
//     }
//     X-=2;
//     cout<<endl;
// }


//BUTTERFLY PATTERN NO-10

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int i=1;i<=num;i++){

//     for(int x=1;x<=i;x++){
//         cout<<"*";
//     }
//     for(int x=1;x<=2*(num-i);x++){
//         cout<<" ";
//     }
//     for(int x=1;x<=i;x++){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// for(int i=num;i>0;i--){

//     for(int x=1;x<=i;x++){
//         cout<<"*";
//     }
//     for(int x=1;x<=2*(num-i);x++){
//         cout<<" ";
//     }
//     for(int x=1;x<=i;x++){
//         cout<<"*";
//     }
//     cout<<endl;
// }



//ASSINMENT QUESTION

// int num;
// cout<<"enter a number : ";
// cin>>num;

// for(int i=1;i<=num;i++){
//     for(int x=num;x>i;x--){
//         cout<<" ";
//     }
//     for(int x=i;x>0;x--){
//         cout<<x;
//     }
//     for(int x=2;x<=i;x++){
//         cout<<x;
//     }
//     cout<<endl;
// }


// int num=5;

// for(int i=1;i<=num;i++){
//     for(int x=i;x>0;x--){
//         cout<<(x%2);
//     }
//     cout<<endl;
// }


int main(){


    return 0;
}