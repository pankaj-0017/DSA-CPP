#include<iostream>
using namespace std;
int main(){
    int arr[100]={};
    int n;
    cout<<"Enter array size :";
    cin>>n;
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"\nMax No is :"<<max;
    
    return 0;
}