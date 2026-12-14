#include<iostream>
using namespace std;
void printsubarr(int *arr,int n){
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            int sum=0;
            for(int i=start;i<=end;i++){
                sum=sum+arr[i];
            }
            cout<<sum<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int arr[]={2,-3,6,-5,4,2};
    int n=6;
    printsubarr(arr,n);
    return 0;
}