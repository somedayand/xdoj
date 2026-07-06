#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<vector<int>> matrix(int rows,int cols){
    vector<vector<int>> matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    return matrix;
}
int main()
{
    vector<vector<int>> matrix_a=matrix(2,3);
    vector<vector<int>> matrix_b=matrix(3,2);
    vector<vector<int>> matrix_c(2,vector<int>(2,0));
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            for(int k=0;k<3;k++){
                matrix_c[i][j]+=matrix_a[i][k]*matrix_b[k][j];
            }
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<matrix_c[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}