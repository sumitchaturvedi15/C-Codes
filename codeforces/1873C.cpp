#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int sum=0;
        for(int a=0;a<10;a++){
            string s;
            cin>>s;
            int arr[10][10];
            for(int i=0;i<10;i++){
                for(int j=0;j<10;j++){
                    if(i==0 || i==9){
                        arr[i][j]=1;
                    }
                    else if(j==0 || j==9){
                        arr[i][j]=1;
                    }

                    else if((i==1 || i==8) && (j>0 && j<9)){
                        arr[i][j]=2;
                    }
                    else if((j==1 || j==8) && (i>0 && i<9)){
                        arr[i][j]=2;
                    }

                    else if((i==2 || i==7) && (j>1 && j<8)){
                        arr[i][j]=3;
                    }
                    else if((j==2 || j==7) && (i>1 && i<8)){
                        arr[i][j]=3;
                    }

                    else if((i==3 || i==6) && (j>2 && j<7)){
                        arr[i][j]=4;
                    }
                    else if((j==3 || j==6) && (i>2 && i<7)){
                        arr[i][j]=4;
                    }

                    else if((i==4 || i==5) && (j>3 && j<6)){
                        arr[i][j]=5;
                    }
                    else if((j==4 || j==5) && (i>3 && i<6)){
                        arr[i][j]=5;
                    }
                }
            }
            for(int i=0;i<10;i++){
                if(s[i]=='X'){
                    sum=sum+arr[a][i];
                }
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}