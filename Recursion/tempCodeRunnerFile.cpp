

void print(int arr[],auto idx){
    if(idx==7){
        return;
    }
    cout<<arr[idx]<<" ";
    print(arr,idx+1);
}
