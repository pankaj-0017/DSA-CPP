#include<iostream>
#include<algorithm>
using namespace std;
void sort1(int *arr1,int n){
    sort(arr1,arr1+n);
    cout<<"Assending order"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr1[i]<<" ";
    }
    cout<<endl;
}

void sort2(int *arr2,int n){
    sort(arr2+2,arr2+5);
    cout<<"Sorted part of array in :Assending order"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr2[i]<<" ";
    }
    cout<<endl;
}

void sort3(int *arr3,int n){
    sort(arr3,arr3+n,greater<int>());
    cout<<"Descending order"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr3[i]<<" ";
    }
    cout<<endl;
}

void sort4(int *arr4,int n){
     sort(arr4+2,arr4+5,greater<int>());
    cout<<"Sorted part of array in :descending order"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr4[i]<<" ";
    }

}
int main(){
    int arr1[]={1,4,1,3,2,4,3,7};
    int arr2[]={1,4,1,3,2,4,3,7};
    int arr3[]={1,4,1,3,2,4,3,7};
    int arr4[]={1,4,1,3,2,4,3,7};
    int n=8;

    sort1(arr1,n);
    sort2(arr2,n);
    sort3(arr3,n);
    sort4(arr4,n);
    return 0;
}