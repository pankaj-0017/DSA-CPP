#include<iostream>
using namespace std;
void bubble(int *arr,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                //swap(arr[j],arr[j+1]);
                //OR
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
}
int main(){
    int arr[]={5,4,3,1,2};
    int n=5;
    bubble(arr,n);
    return 0;
}