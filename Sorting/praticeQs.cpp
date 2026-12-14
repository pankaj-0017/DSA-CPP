#include<iostream>
using namespace std;
void bubble(int *arr,int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]<arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void selection(int *arr,int n){
    for(int i=0;i<n-1;i++){
        int minIdx=i;
        for(int j=i;j<n;j++){
            if(arr[j]>arr[minIdx]){
                minIdx=j;
            }
            swap(arr[i],arr[minIdx]);
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n=sizeof(arr)/sizeof(arr[0]);

    //bubble(arr,n);
    selection(arr,n);
    return 0;
}