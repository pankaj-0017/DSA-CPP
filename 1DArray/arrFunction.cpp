#include<iostream>
using namespace std;
void arrDisplay(int arr[],int n);
int main(){
    int n;
    cout<<"Enter array size :";
    cin>>n;
    int arr[100];
    cout<<"Enter array elemnt :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    arrDisplay(arr,n);
    return 0;
}
void arrDisplay(int arr[],int n){
    cout<<"Array elements are :";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}