#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
using namespace std;

int main(){
    int rows,cols;
    cout<<"Enter the size of row";
    cin>>rows;
    cout<<"Enter the size of cols";
    cin>>cols;
    int **matrix= new int*[rows];

    for(int i=0;i<rows;i++){
        matrix[i]= new int[cols];
    }
    int x=1;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            matrix[i][j]=x++;
            cout<<matrix[i][j]<<" ";
        }cout<<endl;
    }
    return 0;
}