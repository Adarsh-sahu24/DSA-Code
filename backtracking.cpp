#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

//FOUNDATION QUESTION...
int print(int arr[],int n){
   for(int i = 0;i<n;i++){
      cout<<arr[i]<<endl;
   }
   return 0;
}

void backtrack(int arr[],int n,int i){
   if(i == n){
   print(arr,n);
      return;
   }
   arr[i] = i+1;
   backtrack(arr,n,i+1);
   arr[i] -= 2;
   
}


//FIND SUBSET ....

void printsubstr(string str,string subset){
   if(str == ""){
      cout<<subset<<endl;
      return ;
   }

   char ch = str[0];
   printsubstr(str.substr(1,str.length()-1),subset+ch);

   printsubstr(str.substr(1,str.length()-1),subset);
}


//FIND PERMUTATION ....

void printpermu(string str,string perm){
   if(str == ""){
      cout<<perm<<endl;
      return ;
   }
   for(int i = 0;i<str.length();i++){
      string newstr  = str.substr(0,i)+str.substr(i+1,str.length()-i-1);
       printpermu(newstr,perm+str[i]);

   }
}

//N QUEENS....

bool isafe(vector<vector<char>>board,int row,int col){
   //HORIZONTAL...
   for(int i = 0;i<col;i++){
      if(board[row][i] == 'Q'){
         return false;
      }
   }

   //VERTICAL....
   for(int i = 0;i<row;i++){
      if(board[i][col] == 'Q'){
         return false;
      }
   }

   //DIGONAL LEFT .....
   for(int i=row,j=col;i>=0 && j>=0;i--,j--){
      if(board[i][j] == 'Q'){
         return false;
      }
   }

   //DIGONAL RIGHT .....
   for(int i=row,j=col;i>=0 && j<board.size();i--,j++){
      if(board[i][j] == 'Q'){
         return false;
      }
   }

   return true;
}


void printboard(vector<vector<char>>board){
   int n = board.size();
   for(int i = 0;i<n;i++){
      for(int j = 0;j<n;j++){
         cout<<board[i][j]<<" ";
      }
      cout<<endl;
   }
   cout<<"----------------"<<endl;
}

bool NQueens(vector<vector<char>>board,int i){
   if(i == board.size()){
      printboard(board);
      return true;
   }
   for(int j = 0;j<board.size();j++){
      if(isafe(board,i,j) == true){
         board[i][j] = 'Q';
         if(NQueens(board,i+1) == true){
            return true;
         }
         board[i][j] = '.'; 
      }
   }
   return false;  // No solution found in this path
}

//GRID QUESTION ....

int gridways(int r,int c,int n,int m,string ans){
   if(r == n-1 && c == m-1){
      cout<<ans<<endl;
      return 1;
   }

   if(r>=n || c>=m){
      return 0;
   }

   int val1 = gridways(r+1,c,n,m,ans + 'D');

   int val2 = gridways(r,c+1,n,m,ans + 'R');

   return val1+val2;
}

//SUDOKU SOLVER

void printskd(int sudoku[9][9]){
    for(int i = 0;i<9;i++){
        for(int j = 0;j<9;j++){
            cout<<sudoku[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool issafe(int sudoku[9][9],int r,int c,int dig){
   
   for(int i = 0;i<9;i++){
      if(sudoku[r][i] == dig){
         return false;
      }
      if(sudoku[i][c] == dig){
         return false;
      }
   }
   
   // Check grid
   int sr = (r/3)*3;
   int sc = (c/3)*3;
   for(int i = sr;i<sr+3;i++){
      for(int j = sc;j<sc+3;j++){
         if(sudoku[i][j] == dig){
            return false;
         }
      }
   }
   return true;
}

bool skdsolver(int sudoku[9][9],int r,int c){
   if(r == 9){
      printskd(sudoku);
      return true;
   }

   int nextrow = r;
   int nextcol = c +1;
   if(c + 1 == 9){
      nextrow = r + 1;
      nextcol = 0;
   }

   if(sudoku[r][c] != 0){
      return skdsolver(sudoku,nextrow,nextcol);
   }

   for(int i = 1; i <= 9; i++){
      if(issafe(sudoku,r,c,i)){
         sudoku[r][c] = i;
         if(skdsolver(sudoku,nextrow,nextcol) == true){
            return true;
         }
         sudoku[r][c] = 0;  // backtrack
      }
   }
   return false;
}




int main(){
                   

   return 0;

}