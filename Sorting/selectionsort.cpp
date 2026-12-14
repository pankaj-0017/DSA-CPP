#include<iostream>
using namespace std;
void selection(int *arr,int n){
    for(int i=0;i<n-1;i++){
       int minIdx=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minIdx]){
                minIdx=j;
            }
        }
        swap(arr[i],arr[minIdx]);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
    
int main(){
    int arr[]={5,4,1,3,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    selection(arr,n);
    return 0;
}

// #include<iostream>
// using namespace std;

// void selection(int *arr, int n) {
//     for(int i=0; i<n-1; i++) {
//         int minIdx = i;

//         for(int j=i+1; j<n; j++) {
//             if(arr[j] < arr[minIdx]) {
//                 minIdx = j;
//             }
//         }

//         int temp = arr[i];
//         arr[i] = arr[minIdx];
//         arr[minIdx] = temp;
//     }

//     for(int i=0; i<n; i++) {
//         cout << arr[i] << " ";
//     }
// }

// int main() {
//     int arr[] = {5,4,1,3,2};
//     int n = sizeof(arr)/sizeof(arr[0]);

//     selection(arr,n);

//     return 0;
// }