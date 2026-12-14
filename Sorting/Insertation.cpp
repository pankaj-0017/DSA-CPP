#include<iostream>
using namespace std;
int main(){
    int arr[]={5,2,1,4,3};
    for(int i=1;i<5;i++){
        for(int j=i;j>0;j--){
            if(arr[j]<arr[j-1]){
                int t;
                t=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=t;
            }
        }
        
    }
    for(int i=0;i<5;i++){
            cout<<arr[i]<<" ";
        }
    return 0;
}

