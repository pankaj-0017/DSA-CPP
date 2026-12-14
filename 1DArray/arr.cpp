#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter No :";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
   // cout<<"array elements are :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    return 0;
}