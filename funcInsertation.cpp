#include<iostream>
using namespace std;
void insertion(int arr[]);
int main(){
    int arr[]={5,2,1,4,3};
    insertion(arr);
    return 0;
}
void insertion(int arr[]){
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
}