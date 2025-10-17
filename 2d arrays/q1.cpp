#include <iostream>
using namespace std;
int main(){
    int row1,col1,row2,col2;
    cout<<"enter size of matrices ";
    cin>>row1>>col1>>row2>>col2;
    int a[row1][col1],b[row2][col2];
    cout<<"enter elements of 1st matrice ";
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
        cin>>a[i][j];
    }
    }
    cout<<"enter elements of 2nd matrice ";
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
        cin>>b[i][j];
    }
    }

    int ans[row1][col2];

    for(int i=0;i<row1;i++){
        for (int j=0;j<col2;j++){
            int value=0;
            for (int k=0;k<row2;k++){
               value+=a[i][k]*b[k][j];
            }
            ans[i][j]=value;
        }
    }

    for(int i=0;i<row1;i++){
        for (int j=0;j<col2;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}