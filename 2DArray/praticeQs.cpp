//Qs 1
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[][3]={{1,4,9},{11,4,3},{2,2,3}};
//     int count=0;
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             if(arr[i][j]==4){
//                 count++;
//             }
//         }
//     }
//     cout<<count;
//     return 0;
// }




//---------------------------------------------------------------------------------------------------------
//Qs 2
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[][3]={{1,4,9},{11,4,3},{2,2,3}};
//     int count=0;
//     for(int i=0;i<3;i++){
//         count=count+arr[1][i];
//     }
//     cout<<count;
//     return 0;
// }

//---------------------------------------------------------------------------------------------------






//qs 3
//Transpose of matrix 
//means row into column and column into rows
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[][3]={{1,4,9},{11,4,3}};
//     cout<<"Orignal array :"<<endl;
//     for(int i=0;i<2;i++){
//         for(int j=0;j<3;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     cout<<"Transpose array :"<<endl;
//     for(int i=0;i<3;i++){
//         for(int j=0;j<2;j++){
//             cout<<arr[j][i]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }











//qs 4
//1D array into 2D array
#include<iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40,50,60};
    int arr2[2][3];
    int k=0;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            arr2[i][j]=arr[k];
            k++;
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}