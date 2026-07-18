#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;












//2D ARRAY....

int spiral(int matrix[][4],int n){
    int srow=0,scol=0,erow=n-1,ecol=n-1;
    while(srow<=erow && scol<=ecol){
        //top
        for(int j=scol;j<=ecol;j++){
            cout<<matrix[srow][j];
        }cout<<endl;
        //right
        for(int i=srow+1;i<=erow;i++){
            cout<<matrix[i][ecol];
        }cout<<endl;
        //bottom
        for(int j=ecol-1;j>=scol;j--){
            if(srow != erow){
                cout<<matrix[erow][j];
            }
        }cout<<endl;
        for(int i=erow-1;i>=srow+1;i--){
            if(scol != ecol){
                cout<<matrix[i][scol];
            }
        }cout<<endl;
        srow++;scol++;
         erow--;ecol--;
    }
}

int diagonal1(int matrix[][4],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                sum+=matrix[i][j];
            }
            else if(j==n-i-1){
               sum+=matrix[i][j]; 
            }
        }
    
    }cout<<sum;
}

int diagonal2(int matrix[][4],int n){
    int sum=0;
    for(int i=0;i<n;i++){
          sum+=matrix[i][i];
        if(i !=n-i-1){
            sum+=matrix[i][n-i-1];
        }
    }cout<<sum;
}

int search(int matrix[][4],int n,int tar){
    for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
            if(tar==matrix[i][j]){
                cout<<"("<<i<<","<<j<<")";
            }
        }
    
    }
}


bool starecase(int matrix[][4],int n,int m,int tar){
    int r=0,c=m-1;
    while(r<n && c>=0){
        if(matrix[r][c]==tar){
            cout<<"("<<r<<","<<c<<")";
            return true ;
        }
        else if(matrix[r][c]>tar){

            c--;
        }
        else{
            r++;
            
        }
    }cout<<"target is not found";
    return false;
}

int starecase2(int matrix[][4],int n,int m,int tar){
    int r=n-1,c=0;
    while(r>=0 && c<m){
        if(matrix[r][c]==tar){
            cout<<"("<<r<<","<<c<<")";
            return 0;
        }
        else if(matrix[r][c]<tar){
            c++;
        }
        else{
            r--;
        }
    }
}

//ASSINTMENT ......

int repetation(int matrix[][4],int n,int m,int tar){
    int rep=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j]==tar){
                rep++;
            }
        }
    }cout<<rep;
}

int sumrow2(int matrix[][4],int n,int m){
    int sum=0;
    for(int j=0;j<m;j++){
        sum+=matrix[1][j];
    }cout<<sum;
}
void printer(int matrix[3][3],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<<" ";
        }cout<<endl;
    }
}

int transpose(int matrix[][3],int n,int m){
    int temp;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<m;j++){
            temp=matrix[i][j];
            matrix[i][j]=matrix[j][i];
            matrix[j][i]=temp;
        }
    }
    for(int i=0;i<n;i++){
        int low=0,high=m-1;
        while(low<high){
            swap(matrix[i][low],matrix[i][high]);
            low++,high++;
        }
    }return 0;
}

//SEARCH IN A ROW SORTED MATRIX...

int search(int matrix[3][3],int n,int m,int tar){
    for(int i=0;i<n;i++){
        int low=0,high=m-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(tar==matrix[i][mid]){
                cout<<"("<<i<<","<<mid<<")";
                return 0;
            }
            else if(tar<matrix[i][mid]){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
    }return 0;
}


int search2(int matrix[3][3],int n,int m,int tar){
    int low=0,high=(n*m)-1;
    int r=0,c=0;
    while (low<=high){
        int mid=low+(high-low)/2;
         r=mid/m;
         c=mid%m;
        if(tar==matrix[r][c]){
            cout<<"("<<r<<","<<c<<")";
            return 0;
        }
        else if(matrix[r][c]>tar){
            low=mid+1;
        }
        else{
             high=mid-1;
        }
    }return 0;
    
}

//CONVERT  1D TO 2D.....
int convert(int arr[],int x,int matrix[][2],int n,int m){
    int r=0,c=0;
    for (int i=0;i<n*m;i++){
        r=i/m;
        c=i%m;
        matrix[r][c]=arr[i];
    }printer(matrix,n,m);
}
void printer(int matrix[2][2], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }cout <<endl;
    }
}

//ABISEK SIR'S CODE
// int transposebyinput(int arr[],int ans)
// {
//     int n, m;
//     cin >> n >> m;
//     int arr[n][m];
//     int ans[m][n];

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             cin >> arr[i][j];
//         }
//     }

//     for (int i = 0; i < m; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             ans[i][j] = arr[j][i];
//         }
//     }
// }

int main(){

    // int matrix[][3]={{1,2,3,},{4,5,6}};
    
    // transpose(matrix,3,3);

    int matrix[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    search2(matrix,3,3,5);

    return 0;
}