// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,2,34,45,3};
//     int max=arr[0];
//     for(int i=0;i<5;i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }
//     }
//     cout<<max;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,34,45,3};
    int min=arr[0];
    for(int i=0;i<5;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<min;
    return 0;
}