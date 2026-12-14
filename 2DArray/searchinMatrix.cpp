#include<iostream>
using namespace std;
int main(){
    int arr[][4]=
    {{10,20,30,40},
     {50,60,33,45},
     {80,90,30,10},
     {100,30,55,77}  
     };
     cout<<arr<<endl;
     cout<<arr[0]<<endl;
     int target=33;

     for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if(arr[i][j]==target){
                cout<<arr[i][j];
            }
        }
     }
    return 0;
}