// 
// 
#include<iostream>
using namespace std;
int main(){
    int n=1;
    for(int i=6;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
            n++;
        }
        cout<<endl;
    }
    return 0;
}