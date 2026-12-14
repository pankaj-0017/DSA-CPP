#include<iostream>
using namespace std;
int binSearch(int *arr,int n,int key){
    int st=0;
    int end=n-1;

    while(st<=end){
        int mid=(st+end)/2;
        if(arr[mid]==key){
            return mid;
        }else if(arr[mid]<key){
            st=mid+1;
        }else{
            end=mid-1;
        }
    }
    return -1;
}
int main(){
    int arr[]={10,20,30,40,50,60,70,80};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<binSearch(arr,n,50);
    return 0;
}