#include<iostream>
using namespace std;

int secondLargest(int array[], int size){
    int max=INT8_MIN;
    int secondmax=INT8_MIN;
    for(int i=0;i<size;i++){
        if(array[i]>max){
            max=array[i];
        }
    }
    for(int i=0;i<size;i++){
        if(array[i]>secondmax && array[i]<max){
            secondmax=array[i];
        }
    }
    return secondmax;
}

int main(){
    int arr[]={1,2,3,4,6,5,6};
    int num=secondLargest(arr,7);
    cout<<num;
    return 0;
}