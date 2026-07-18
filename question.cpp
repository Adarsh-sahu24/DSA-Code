#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
//ASSIGNMENT QUESTION...

//QUESTION 1: RAT IN A MAZE...
void rattrap(int arr[4][4],int n,int r,int c,string ans){

   //base case
   if(r == n-1 && c == n-1){
      cout<<ans<<endl;
      return;
   }

   if(arr[r][c] == 0) return;

   // move down
   if(r+1 < n ){
      rattrap(arr,n,r+1,c,ans + 'D');
   }
   // move right
   if(c+1 < n){   
      rattrap(arr,n,r,c+1,ans + 'R');
   }

}

//QUESTION NO : 2 | KNIGHT'S TOWER
void printer(int arr[4][4],int n){
   for(int i = 0;i<n;i++){
      for(int j = 0;j<n;j++){
         cout<<arr[i][j]<<" ";
      }
      cout<<endl;
   }
}
void knight(int arr[4][4],int n,int r,int c,int count){
   if(count == (n*n)-1){
      printer(arr,n);
      return ;
   }


   if(arr[r+2][c+1] == 0){
      arr[r+2][c+1] = count + 1;
      knight(arr,n,r+2,c+1,count+1);
   }
   else if(arr[r+1][c+2] == 0){
      arr[r+1][c+2] = count + 1;
      knight(arr,n,r+1,c+2,count+1);
   }
   else if(arr[r-1][c+2] == 0){
      arr[r-1][c+2] = count + 1;
      knight(arr,n,r-1,c+2,count+1);
   }
   else if(arr[r-2][c+1] == 0){
      arr[r-2][c+1] = count + 1;
      knight(arr,n,r-2,c+1,count+1);
   }
   else if(arr[r-2][c-1] == 0){
      arr[r-2][c-1] = count + 1;
      knight(arr,n,r-2,c-1,count+1);
   }
   else if(arr[r-1][c-2] == 0){
      arr[r-1][c-2] = count + 1;
      knight(arr,n,r-1,c-2,count+1);
   }
   else if(arr[r+1][c-2] == 0){
      arr[r+1][c-2] = count + 1;
      knight(arr,n,r+1,c-2,count+1);
   }
   else if(arr[r+2][c-1] == 0){
      arr[r+2][c-1] = count + 1;
      knight(arr,n,r+2,c-1,count+1);
   }
   else{
      return;
   }


}

int main(){
    int arr[4][4] = {{0},{0}, {0}, {0}};

    knight(arr,4,0,0,0);
       

    return 0;
}